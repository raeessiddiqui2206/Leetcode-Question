class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> l (n+1 , 0);
        for(int i = 0 ; i < n ; i++){
            int v = lights[i];
            if(v > 0){
                int left = max(0,i-v) ;
                int right = min(n-1,v+i) ;
                l[left] += 1;
                l[right + 1] -= 1 ;
            }
        }

        int ans = 0 ; 
        int count = 0 ; 
        int isList = 0 ;

        for(int i = 0 ; i < n ; i++){
            isList += l[i];
            if(isList == 0 ){
                count ++ ;
            }else{
                ans += (count+2)/3;
                count = 0 ;
            }
        }
        ans += (count + 2)/3;
        return ans ;
    }
};