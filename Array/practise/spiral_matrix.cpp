class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        /* vector<int>ans;
        if (matrix.empty()) return ans;
        int m=matrix.size(),n=matrix[0].size();
        int srow=0,scol=0,erow=m-1,ecol=n-1;
        while(srow<=erow && scol<=ecol){
            for(int i=scol;i<=ecol;i++){
                ans.push_back(matrix[srow][i]);
            }
            for(int j=srow+1;j<=erow;j++){
                ans.push_back(matrix[j][ecol]);
            }
            if(srow!=erow){
                for(int i=ecol-1;i>=scol;i--){
                    ans.push_back(matrix[erow][i]);
                }
            }
            if(scol!=ecol){
                for(int i=erow-1;i>=srow+1;i++){
                    ans.push_back(matrix[i][scol]);
                }
            }
            srow++;scol++;ecol--;erow--;
        };
        return ans; */
        vector<int>ans;
        int m=matrix.size(),n=matrix[0].size();
        int srow=0,scol=0,endRow=m-1,endcol=n-1;
        while(srow<=endRow && scol<=endcol){
            for(int i=scol;i<=endcol;i++){
                ans.push_back(matrix[srow][i]);
            }
            for(int i=srow+1;i<=endRow;i++){
                ans.push_back(matrix[i][endcol]);
            }
            if(srow!=endRow){
                for(int i=endcol-1;i>=scol;i--){
                    ans.push_back(matrix[endRow][i]);
                }
            }
            if(scol!=endcol){
                for(int i=endRow-1;i>srow;i--){
                    ans.push_back(matrix[i][scol]);
                }
            }srow++;scol++;endRow--;endcol--;
        }return ans;
    }
};