class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int>a;
        int row = matrix.size();
        int col = matrix[0].size();
        int left = 0 , top = 0 , bottom = row-1 , right = col-1 ; 
        while(top <= bottom && left <= right){
            for(int i = left ; i <= right ; i++){
                a.push_back(matrix[top][i]);
            }
            top++;

            for(int i = top ; i <= bottom ; i++){
                a.push_back(matrix[i][right]);
            }
            right--;

            if(top <= bottom){
                    for(int i = right ; i >= left ; i--){
                    a.push_back(matrix[bottom][i]);
                }
                bottom--;
            }

            if(left <= right){
                    for(int i = bottom ; i >= top  ; i-- ){
                    a.push_back(matrix[i][left]);
                }
                left++;
            }

            
        }
        return a;
    }
};