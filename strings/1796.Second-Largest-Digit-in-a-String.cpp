class Solution {
public:
    int secondHighest(string s) {
        int largest=-1;
        int secondLargest=-1;
        for(char ch: s){
            if(isdigit(ch)){
                int val= ch-'0';
                if(val>largest){
                    secondLargest= largest;
                    largest= val;
                }else if(val<largest && val>secondLargest){
                    secondLargest= val;
                }
            }
        }
        return secondLargest;
    }
};