class Solution {
public:
    int jump(vector<int>& nums) {
        int farthest=0;
        int currend=0;
        int jmp=0;
        for(int i=0; i<nums.size()-1; i++){
            farthest= max(farthest, nums[i]+i);
            if(i==currend){
             jmp++;
             currend=farthest;
            }
            
        }
        return jmp;
    }
};