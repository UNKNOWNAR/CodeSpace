class Solution {
public:
    using ll = long long;
    int minimumAverageDifference(vector<int>& nums) {
        ll n = nums.size(),sum = 0,sum1 = 0,min_indx = 0,min_val = 1e9;
        for(int num:nums)
            sum += num;
        for(int i=0;i<n;i++){
            sum1 += nums[i];
            sum -= nums[i];
            ll a1 = sum1/(i+1);
            ll a2 = 0;
            if(i!=n-1)
                a2 = sum/(n-i-1);
            else
                a2 = 0;
            if(min_val>abs(a1-a2)){
                min_val = abs(a1-a2);
                min_indx = i;
            }
        }
        return min_indx;
    }
};