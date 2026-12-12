class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end(),[](const int &a,const int &b){
            return abs(a)<abs(b);
        });
        int n = nums.size();
        return max(1LL*nums[n-1]*nums[n-2]*(1e5),1LL*nums[n-1]*nums[n-2]*(-1e5));
    }
};