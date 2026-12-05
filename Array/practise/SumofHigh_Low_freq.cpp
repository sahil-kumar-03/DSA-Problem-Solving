class Solution {
public:
    int sumHighestAndLowestFrequency(vector<int>& nums) {
        unordered_map<int,int>freq;
        for(int x: nums){
            freq[x]++;
        }
        int maxF=INT_MIN;
        int minF=INT_MAX;
        for(int it:freq){
            if(it.second>maxF){
                maxF=it.second;
            }if(it.second<minF){
                minF=it.second;
            }
        }return maxF+minF;
    }
};
