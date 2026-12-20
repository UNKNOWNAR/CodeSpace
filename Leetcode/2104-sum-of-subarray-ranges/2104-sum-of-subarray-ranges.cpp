class Solution {
    using ll = long long;
public:
    ll subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        ll ans = 0;
        for(int i=0;i<n;i++){
            int min_val = nums[i],max_val = nums[i];
            for(int j=i;j<n;j++){
                min_val = min(min_val,nums[j]);
                max_val = max(max_val,nums[j]);
                ans += max_val-min_val;
            }
        }
        return ans;
    }
};