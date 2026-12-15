class Solution {
public:
    vector<string> letterCombinations(string digits) {
        if (digits.empty())
            return {};

        vector<string> phone = {
            "", "", "abc", "def", "ghi",
            "jkl", "mno", "pqrs", "tuv", "wxyz"
        };

        vector<string> result = {""};

        for (char digit : digits) {
            vector<string> temp;

            for (string s : result) {
                for (char c : phone[digit - '0']) {
                    temp.push_back(s + c);
                }
            }

            result = temp;
        }

        return result;
    }
};