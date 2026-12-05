class Solution {
public:
    int secondMostFrequentElement(vector<int>& nums) {
        unordered_map<int,int>freq;
        for(int x:nums){
            freq[x]++;
        }
        int maxi=0;
        int secondMaxi=0;
        int mE=-1;
        int sM=-1;

        for(auto it:freq){
            if(it.second>maxi){
                secondMaxi=maxi;
                sM=mE;
                maxi=it.second;
                mE=it.first;

            }else if(it.second>secondMaxi && it.second<maxi){
                secondMaxi=it.second;
                sM=it.first;
            }else if(it.second==secondMaxi && it.first<sM){
                sM=it.first;
            }else if(it.second==maxi && it.first<mE){
                mE=it.first;
            }
        }
        return sM;
    }
};