class Solution {
public:
    int secondHighest(string s) {
        int f=-1,sc=-1;
        for(int i=0;i<s.length();i++){
            if(s[i]>='0' && s[i]<='9'){
                int x=s[i]-'0';
                if(x>f){
                    sc=f;
                    f=x;
                }
                else if(x>sc && x<f) sc=x;
            }
        }
        return sc;
    }
};