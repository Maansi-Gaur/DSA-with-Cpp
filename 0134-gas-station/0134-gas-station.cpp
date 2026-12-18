class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int fstart;
        int n= gas.size();
        int tgas=0;
        int tcost=0;
        int tank=0;
        int start=0;
        for(int i=0; i<n; i++){
            tcost+=cost[i];
            tgas+=gas[i];
            tank += gas[i]-cost[i];
            if(tank<0){
                start= i+1;
                tank=0;
            }
        }
        return fstart= tgas<tcost? -1: start ;
    }
};