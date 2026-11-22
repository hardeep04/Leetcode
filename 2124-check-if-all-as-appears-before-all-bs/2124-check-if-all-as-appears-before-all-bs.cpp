class Solution {
public:
    bool checkString(string s) {
        bool b=0;
        for(int i=0; i<s.length(); i++){
            if(b && s[i]=='a') return 0;
            if(s[i]=='b') b=1;
        }
        return 1;
    }
};