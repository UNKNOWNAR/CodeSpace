class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end(),[](const int &a,const int &b){
            return abs(a)>abs(b);
        });
        return max(1LL*nums[1]*nums[0]*(1e5),1LL*nums[1]*nums[0]*(-1e5));
    }
};