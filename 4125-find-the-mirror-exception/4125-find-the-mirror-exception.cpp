class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        set<int>s;
        for(int i=0;i<nums.size();i++){
            s.insert(nums[i]);
        }
        for(auto& num:s){
            int rem=0;
            int x=num;
            while(x){
                rem=rem*10+x%10;
                x/=10;
            }
            if(!s.count(rem)){
                return num;
            }
        }
        
    
        return -1;
        

    }
};