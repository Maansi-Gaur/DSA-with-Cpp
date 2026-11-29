class Solution {
public:
    string minWindow(string s, string t) {
        int m= s.size();
        int n= t.size();
        if(n>m) return "";

        vector<int> freq(128,0);

        for(auto ch:t){
             freq[ch]++;
        }
        int start;
        int len=INT_MAX;
        int left=0;
        int required= t.size();
        for(int right=0; right<s.size(); right++){
            if(freq[s[right]]>0){
                required--;
            }
            freq[s[right]]--;

            while(required==0){
                 if(right - left + 1 < len){
                    len = right - left + 1;
                    start = left;
                }
                freq[s[left]]++;
                if(freq[s[left]]>0){
                    required++;
                }
                left++;

            }
        }
        return len == INT_MAX ? "" : s.substr(start, len);
    }
};