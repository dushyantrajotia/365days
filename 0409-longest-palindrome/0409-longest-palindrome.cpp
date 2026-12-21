class Solution {
public:
    int longestPalindrome(string s) {
        int freq[128] = {};
        int ans = 0;

        for (char c : s) {
            freq[c]++;
        }

        bool odd = false;

        for (int i = 0; i < 128; i++) {
            ans += (freq[i] / 2) * 2;

            if (freq[i] % 2 == 1)
                odd = true;
        }

        return ans + (odd ? 1 : 0);
    }
};