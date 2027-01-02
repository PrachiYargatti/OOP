class Solution {
public:
    int secondHighest(string s) {
        int maxDigit = -1;
        int secMaxDigit = -1;

        for (char c : s) {
            if (isdigit(static_cast<unsigned char>(c))) {
                int d = c - '0';
                if (d > maxDigit) {
                    secMaxDigit = maxDigit;
                    maxDigit = d;
                } else if (d < maxDigit && d > secMaxDigit) {
                    secMaxDigit = d;
                }
            }
        }

        return secMaxDigit;
    }
};
