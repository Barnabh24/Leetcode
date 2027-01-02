class Solution {
public:
    int secondHighest(string s) {
        int largest = -1;
        int second = -1;
        int n = s.length();
        for(int i=0; i<n; i++) {
            int num = s[i] - '0';
            if(num >= 0 && num <= 9) {
                if(num > largest) {
                    second = largest;
                    largest = num;
                }else if(num > second && num < largest) {
                    second = num;
                }
            }   
        }
        if(second == largest) {
            return -1;
        }
        return second;
    }
};