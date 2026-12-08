class Solution {
public:
    int subarraySum(vector<int>& arr, int k) {
        int n=arr.size();
        int count=0;
        unordered_map<int,int>m;
        vector<int>prefixSum(n,0);
        prefixSum[0]=arr[0];
        for(int i=1;i<n;i++){
            prefixSum[i]=prefixSum[i-1]+arr[i];
        }
        for(int i=0;i<n;i++){
            if(prefixSum[i]==k)count++;
            int val=prefixSum[i]-k;
            if(m.find(val)!=m.end()){
                count+=m[val];
            }
            m[prefixSum[i]]++;
        }return count;
    }
};