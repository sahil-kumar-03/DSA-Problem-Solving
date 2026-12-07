class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        vector<int>ans;
        unordered_set<int>s;

        int a,b;
        int actualsm=0,expectedsm=0;
        int n=grid.size();
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                actualsm+=grid[i][j];
                if(s.find(grid[i][j])!=s.end()){
                    a=grid[i][j];
                    ans.push_back(a);
                }
                s.insert(grid[i][j]);
            }
        }
        expectedsm=((n*n) *(n*n+1))/2;
        b=expectedsm+a-actualsm;
        ans.push_back(b);
        return ans;
    }
};