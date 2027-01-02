class Solution {
public:
    int secondHighest(string s) {
        int big = -1;
        int sbig = -1;
        for(int i=0; i<s.size(); i++){
            if(isdigit(s[i])){
                int n = s[i]-'0';
                if(n > big){
                    if(big != -1){
                        sbig = big;
                    }
                    big = n; 
                }
                else if(n<big && n>sbig) sbig = n;
            }
        }
        return sbig;
    }
};