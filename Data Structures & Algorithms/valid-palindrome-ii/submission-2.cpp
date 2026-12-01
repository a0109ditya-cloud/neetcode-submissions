class Solution {
public:
    bool palli(string s, int st, int e){
       while(st < e){
         if(s[st++] != s[e--]) return false;
       }

        return true;
    }
    bool validPalindrome(string s) {
        int st = 0;
        int e = s.length() - 1;
        while( st < e){
            if(s[st] != s[e]){
                return palli(s, st+1, e) || palli(s, st, e-1);
            }else{
                st++;
                e--;
            }
        }
        return true;
    }
};