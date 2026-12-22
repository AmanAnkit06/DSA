class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans=0;
        int mini=INT_MAX;
        int maxi=INT_MIN;
        for(int i=0;i<nums.size();i++)
        {
            for(int j=i+1;j<nums.size();j++)
            {
                mini=min({mini,nums[i],nums[j]});
                maxi=max({maxi,nums[i],nums[j]});
                ans+=maxi-mini;
            }

            mini=INT_MAX;
            maxi=INT_MIN;
        }

        return ans;
    }
};