class Solution {
public:
    string convertToTitle(int columnNumber) {
        std::string res;

        while (columnNumber > 0) {
            columnNumber -= 1;
            res += (char)('A'+columnNumber%26);
            columnNumber /= 26;
        }

        std::reverse(res.begin(), res.end());

        return res;
    }
};