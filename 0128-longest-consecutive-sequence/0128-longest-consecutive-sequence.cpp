class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size()==0) return 0;
        unordered_set<int> st;

        for(int i = 0; i < nums.size(); i++){
            st.insert(nums[i]);
        }
        int cnt=0;
        int longestcnt = 1;
        int x;

        for(auto it : st){

            if(st.find(it - 1) == st.end()){

                cnt = 1;
                x = it;

                while(st.find(x + 1) != st.end()){
                    cnt++;
                    x = x + 1;
                }
                longestcnt= max(cnt, longestcnt);
            }
        }

        return longestcnt;
    }
};