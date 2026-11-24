
class Solution {
public:
    int maxLength(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;

        for (int i = 0; i < n; i++) {
            long long prod = 1;
            long long l = 1;
            long long g = 0;

            for (int j = i; j < n; j++) {
                int x = nums[j];

                if (prod > LLONG_MAX / x)
                    break;

                prod *= x;
                g = gcd(g, (long long)x);

                long long temp = gcd(l, (long long)x);

                if (l / temp > LLONG_MAX / x)
                    break;

                l = (l / temp) * x;

                if (prod == l * g) {
                    ans = max(ans, j - i + 1);
                }
            }
        }

        return ans;
    }
};
