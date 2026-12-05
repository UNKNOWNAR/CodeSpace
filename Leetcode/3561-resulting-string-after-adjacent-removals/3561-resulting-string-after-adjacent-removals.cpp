class Solution {
public:
    string resultingString(string s) {
        string ans;
        int n = s.size();
        for(int i=0;i<n;i++){
            if(!ans.empty()){
                if(((s[i]-ans.back()+26)%26)==1||((s[i]-ans.back()+26)%26)==25){
                    ans.pop_back();
                    continue;
                }
            }
            ans.push_back(s[i]);
        }
        return ans;
    }
};