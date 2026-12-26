class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> status(101,0);
        for(int bulb: bulbs){
            status[bulb]= status[bulb]^1;
        }
        vector<int> result;
        for(int i=1; i<101; i++){
            if(status[i]==1){
                result.push_back(i);
            }
        }
        return result;
    }
};