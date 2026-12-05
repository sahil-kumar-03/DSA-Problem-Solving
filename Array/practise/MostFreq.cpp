class Solution {
  public:
    unordered_map<int,int>freq;
    int mostFreqEle(vector<int>& arr) {
        for(int x:arr){
            freq[x]++;
        }
        int maxans=0;
        int ans=INT_MIN;
        for(auto x:freq){
            if(x.second>maxans){
                maxans=x.second;
                ans=x.first;
            }
            else if(x.second==maxans){
                ans=max(x.first,ans);
            }
        }
        return ans;
    }
};

//solved on gfg