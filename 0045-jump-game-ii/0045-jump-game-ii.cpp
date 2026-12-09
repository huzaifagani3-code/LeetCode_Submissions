class Solution {
public:
    int jump(vector<int>& nums) {

        int n = nums.size();
        int jumps = 0;
        int s = 0;
        int l = 0;

        for(int i=0 ; i<n-1 ; i++){

            l = max(l , i+nums[i]);
            if(i==s){
                jumps++;
                s=l;


            }


        }

        return jumps;


        
    }
};