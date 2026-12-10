class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        map<int,int> changes;
        map<int,int> changes1;
        for(auto ops:operations){
            if(changes1.contains(ops[0])){
                changes[changes1[ops[0]]] = ops[1];
                changes1[ops[1]] = changes1[ops[0]];
            }
            else{
                changes[ops[0]] = ops[1];
                changes1[ops[1]] = ops[0];
            }
        }
        for(auto &num:nums){
            if(changes.contains(num))
                num = changes[num];
        }
        return nums;
    }
};