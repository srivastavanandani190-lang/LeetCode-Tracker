class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int h=0,l=0;
        int res=INT_MAX;
        int sum=0;
        int n=nums.size();
        while(h<n){
            sum+=nums[h];
            while(sum>=target){
                int len=h-l+1;
                res=min(res,len);
                sum-=nums[l];
                l++;
            }
            h++;
        }
    return (res == INT_MAX) ? 0 : res;
    }
};