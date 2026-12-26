class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        sort(bulbs.begin(),bulbs.end());
        vector<int>store;

        for(int i = 0 ; i < n ; i++){
            if(i <= n-2){
                if(bulbs[i] == bulbs[i+1]){
                    i++;
                    continue;
            }
            }
            store.push_back(bulbs[i]);
        }
        return store;
    }
};