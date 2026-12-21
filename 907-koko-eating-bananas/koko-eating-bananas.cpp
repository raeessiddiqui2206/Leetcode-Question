class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int start = 0 , end = 0 , ans , n = piles.size();
        long long sum = 0;
        for(int i = 0 ; i < n ; i++){
            sum += piles[i];
            end = max(end,piles[i]) ;
        }
        start = sum / h;
        if(!start){
            start = 1;
        }

        while(start <= end){
            int mid = start+(end-start)/2;
            long long times = 0 ;
            for(int i = 0 ; i < n ; i++){
                times += piles[i]/mid;
                if(piles[i]%mid)
                times ++;
            }
            if(times > h ){
                start = mid + 1;
            }else{
                end = mid -1 ;
                ans = mid ;
            }
        }
        return ans;
    }
};