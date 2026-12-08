class Solution {
public:
    static int minimumAverageDifference(vector<int>& nums) {
        using ll=long long;
        const ll sum=reduce(nums.begin(), nums.end(), 0LL);
        ll L=0, R=sum;
        const int n=nums.size();
        int ans=INT_MAX, idx=-1;
        for(int i=0; i<n; i++){
            L+=nums[i];
            R-=nums[i];
            
            const int diff=abs(L/(i+1)-R/max(n-i-1, 1));
            bool smaller=diff<ans;
            ans+=(-smaller & diff-ans);
            idx+=(-smaller & i-idx);
        
        }
        return idx;
    }
};