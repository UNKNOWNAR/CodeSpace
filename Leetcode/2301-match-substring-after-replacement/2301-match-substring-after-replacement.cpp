class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char,vector<char>> mapping;
        for(auto &map:mappings)
            mapping[map[0]].push_back(map[1]);
        for(int i=0;i<=s.size()-sub.size();i++){
            bool match = true;
            for(int j=0;j<sub.size();j++){
                match &= s[j+i]==sub[j];
                if(!match){
                    for(auto c:mapping[sub[j]]){
                        if(c==s[i+j]){
                            match = true;
                            break;
                        }
                    }
                }
                if(!match)
                    break;
            }
            if(match)
                return true;
        }
        return false;
    }
};