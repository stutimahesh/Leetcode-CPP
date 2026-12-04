class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int n= nums.size();
        int left=0, right=n-1;
        while(left<=right){
            int mid= left+(right-left)/2;
            long long leftVal= (mid==0)? LLONG_MIN: nums[mid-1];
            long long rightVal= (mid==n-1)? LLONG_MIN: nums[mid+1]; 
            if(leftVal<nums[mid] && nums[mid]>rightVal){
                return mid;
            }
            else if(leftVal>nums[mid]){
                right= mid-1;
            }
            else{
                left= mid+1;
            }
        }
        return -1;
    }
};