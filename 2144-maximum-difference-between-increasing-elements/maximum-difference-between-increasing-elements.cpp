class Solution {
public:
    int maximumDifference(vector<int>& nums) {
        int n = nums.size();
        int suffix_max = nums[n-1];
        int max_deff = 0;
        for(int i = n-2 ; i >= 0 ; i-- ){
            suffix_max = max(suffix_max,nums[i]);
            max_deff = max(max_deff, suffix_max - nums[i]);
        }
        if(max_deff){
            return max_deff;
        }else{
            return -1;
        }
    }
};