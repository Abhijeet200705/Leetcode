
class Solution {
public:
    int secondHighest(string s) {

        int largest = -1;
        int secondLargest = -1;

        for (char x : s) {

            if (isdigit(x)) {

                int digit = x - '0';

                if (digit > largest) {
                    secondLargest = largest;
                    largest = digit;
                }
                else if (digit < largest && digit > secondLargest) {
                    secondLargest = digit;
                }
            }
        }

        return secondLargest;
    }
};
