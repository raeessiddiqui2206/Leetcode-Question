class Solution {
public:
    int maxDistance(vector<int>& position, int m) {
        int n = position.size(), start = 1 , end = 0 , ans = 0;
        sort(position.begin(),position.end());
        end = position[n-1]-position[0];

        while(start <= end ){
            int mid = start + (end-start)/2;
            int count = 1;
            int last_position = position[0];

            for(int i = 1 ; i < n ; i++){
                if(position[i]-last_position >= mid){
                    count++;
                    last_position = position[i];
                }
            }

            if(count >= m){
                ans = mid;
                start = mid + 1 ;
            }else{
                end = mid - 1 ;
            }


        }
        return ans ;
    }
};