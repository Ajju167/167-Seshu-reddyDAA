class Solution {
public:
    int romanToInt(string s) {
        int result = 0;

        for (int i = 0; i < s.length(); i++) {
            if (s[i] == 'I') result += 1;
            else if (s[i] == 'V') result += 5;
            else if (s[i] == 'X') result += 10;
            else if (s[i] == 'L') result += 50;
            else if (s[i] == 'C') result += 100;
            else if (s[i] == 'D') result += 500;
            else if (s[i] == 'M') result += 1000;

            if (i > 0) {
                if ((s[i] == 'V' || s[i] == 'X') && s[i-1] == 'I')
                    result -= 2;
                else if ((s[i] == 'L' || s[i] == 'C') && s[i-1] == 'X')
                    result -= 20;
                else if ((s[i] == 'D' || s[i] == 'M') && s[i-1] == 'C')
                    result -= 200;
            }
        }

        return result;
    }
};