class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        
        while(k--){
        int n=nums.size();
        vector<int>ans=nums;
        for(int i=0;i<n;i++){
            if(i>0 && nums[i]>nums[i-1]){
                ans[i]++;
            }
            if(i<n-1 && nums[i]<=nums[i+1]){
                ans[i]--;
            }
        }
        nums=move(ans);
        }
        return nums;
    }
};