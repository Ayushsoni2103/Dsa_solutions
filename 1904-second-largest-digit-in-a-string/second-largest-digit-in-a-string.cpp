class Solution {
public:
    int secondHighest(string s) {
        int largest = -1;
        int second_largest = -1;

        int i = 0;

        while (i < s.size()) {

            if (s[i] >= '0' && s[i] <= '9') {

                int num = s[i] - '0';

                if (num > largest) {
                    second_largest = largest;
                    largest = num;
                }
                else if (num < largest && num > second_largest) {
                    second_largest = num;
                }
            }

            i++;
        }

        return second_largest;
    }
};