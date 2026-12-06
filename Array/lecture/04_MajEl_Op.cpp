#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int MajorityElement(vector<int>nums){
    int n=nums.size();
    int ans=nums[0],freq=1;
    sort(nums.begin(),nums.end());
    
    int i;
    for(i=1;i<n;i++){
        if (nums[i]==ans){
            freq++;
        }else{
            ans=nums[i];
            freq=1;
        }if(freq>n/2){
            return ans;
        }
    }
    return ans;
    
}
int main() {
    vector<int>nums={1,2,2,1,1};
    int result=MajorityElement(nums);
    cout<<result<<endl;
    return 0;
}