class Solution {
public:
    vector<string> generateParenthesis(int n) {
        vector<string> result;

        generate("", 0, 0, n, result);

        return result;
    }

    void generate(string s, int open, int close, int n, vector<string>& result) {
        if (s.length() == 2 * n) {
            result.push_back(s);
            return;
        }

        if (open < n) {
            generate(s + "(", open + 1, close, n, result);
        }

        if (close < open) {
            generate(s + ")", open, close + 1, n, result);
        }
    }
};