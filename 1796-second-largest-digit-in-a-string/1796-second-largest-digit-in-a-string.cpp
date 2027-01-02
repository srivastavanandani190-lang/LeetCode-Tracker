class Solution {
public:
    int secondHighest(string s) {
        vector<int>ans;
        for(int i=0;i<s.size();i++){
            if(s[i]=='0'||s[i]=='1'||s[i]=='2'||s[i]=='3'||s[i]=='4'||s[i]=='5'||s[i]=='6'||s[i]=='7'||s[i]=='8'||s[i]=='9'){
                ans.push_back(s[i]-'0');
            }
        }
        sort(ans.begin(),ans.end());
        ans.erase(unique(ans.begin(), ans.end()), ans.end());
        int n=ans.size()-1;
        return n>=1?ans[n-1]:-1;
    }
};