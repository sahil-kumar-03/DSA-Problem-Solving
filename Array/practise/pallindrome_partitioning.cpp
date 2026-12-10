class Solution {
public:

    bool isPallindrome(string s){
        string s2=s;
        reverse(s2.begin(),s2.end());
        return s2==s;
    }

    void getAllParts(string s,vector<string>&parn,vector<vector<string>>&ans){
        if (s.size()==0){
            ans.push_back(parn);
            return;
        }
        for(int i=0;i<s.size();i++){
            string part=s.substr(0,i+1);
            if(isPallindrome(part)){
                parn.push_back(part);
                getAllParts(s.substr(i+1),parn,ans);
                parn.pop_back();
            }
        }
    }
    vector<vector<string>> partition(string s) {
        vector<vector<string>>ans;
        vector<string>parn;
        getAllParts(s,parn,ans);
        return ans;
    }
};