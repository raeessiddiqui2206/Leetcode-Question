class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int start = 0 , end = 0 , ans = 0 , n = weights.size();
        for(int i = 0 ; i < n; i++ ){
            end += weights[i];
            start = max(weights[i],start);
        }

        while(start <= end){
            int mid = start + (end-start)/2;
            int current_load = 0 ;
            int total_day = 1 ;
            for(int i = 0 ; i < n ; i++){
                if(current_load + weights[i] <= mid){
                    current_load += weights[i];
                }else{
                    total_day ++;
                    current_load = weights[i];
                }
            }
            if(total_day > days){
                start = mid + 1;
            }else{
                end = mid-1;
                ans = mid;
            }

        }
        return ans;
        
    }
};