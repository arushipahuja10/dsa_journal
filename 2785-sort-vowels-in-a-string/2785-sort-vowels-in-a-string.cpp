class Solution {
public:
    string sortVowels(string s) {
        string vow = "";
        string vcheck = "AEIOUaeiou";
        for(int i=0; i<s.size(); i++){
            if(vcheck.contains(s[i])){
                vow.push_back(s[i]);
                s[i] = '1';
            }
        }
        sort(vow.begin(), vow.end());
        int k = 0;
        for(int i=0; i<s.size(); i++){
            if(s[i]=='1'){
                s[i] = vow[k++];
            }
        }
        return s;
    }
};