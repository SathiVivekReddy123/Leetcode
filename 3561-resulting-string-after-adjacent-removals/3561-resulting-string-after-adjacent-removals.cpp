class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        for(int i=0;i<s.length();i++){
            if(st.empty()) st.push(s[i]);
            else{
                if(abs(st.top()-s[i])==1 || abs(st.top()-s[i])==25) st.pop(); 
                else st.push(s[i]);
            }
        }
        string res="";
        while(!st.empty()){
            res+=st.top();
            st.pop();
        }
        reverse(res.begin(),res.end());
        return res;
    }
};