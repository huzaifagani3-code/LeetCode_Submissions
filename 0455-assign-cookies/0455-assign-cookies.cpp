class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {

        sort(g.begin(),g.end());
        sort(s.begin(),s.end());

        int n = g.size();
        int m = s.size();

        int count = 0;

        int a=0 , b=0;

        while(a<n && b<m){
            if(s[b]>=g[a]){
                count++;
                a++;
                b++;       
            }
            else{
                b++;
            }
        }

        return count;
        
    }
};