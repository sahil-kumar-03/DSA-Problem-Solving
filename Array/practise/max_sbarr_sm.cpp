class Solution {
public:
    int maxSubArray(vector<int>& arr) {
        int currSum=0,maxSum=INT_MIN;
        
        for(int val: arr){
            currSum+=val;
            maxSum=max(currSum,maxSum);
            if(currSum<0){
                currSum=0;
            }
            
        }
        return maxSum;
        /* int maxEnding=arr[0];
        int res=arr[0];
        for(int i=1;i<arr.size();i++){
            maxEnding=max(arr[i],maxEnding+arr[i]);
            res=max(res,maxEnding);
        }
        return res; */
    }
    
};