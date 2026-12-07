class Solution {
public:
    bool isPalindrome(int x) {
        long revnum = 0;
        int dup =x;
        while(x>0){
            int lastdigit = x%10;
            revnum = revnum * 10 + lastdigit;
            x = x/10;
        }

        if(dup == revnum){
            return true;
        }
        else {
            return false;
        }
    }
};