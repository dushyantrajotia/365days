class Solution {
public:

    string removeDuplicates(string s) {
        string result = "";
       
        for (int i = 0; i < s.length(); i++) {
            char c = s[i];

            if (!result.empty() && result.back() == c) {
                result.pop_back();  // remove duplicate
            } else {
                result.push_back(c);
            }
        }

        return result;
    }

    // string removeDuplicates(string s) {
    //     int i = 0; // acts like stack pointer

    //     for (int j = 0; j < s.length(); j++) {
    //         s[i] = s[j];  // push current char

    //         if (i > 0 && s[i] == s[i - 1]) {
    //             i -= 2;   // pop last two
    //         }

    //         i++;
    //     }

    //     return s.substr(0, i);
    // }
};