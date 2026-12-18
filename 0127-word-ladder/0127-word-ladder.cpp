class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        int n=beginWord.size(),m=wordList.size();
        unordered_map<string,int>list;
        vector<unordered_set<char>>let(n);
        bool f=false;
        for(int i=0;i<m;i++){
            if(endWord==wordList[i]) f=true;
            list[wordList[i]]=0;
            for(int j=0;j<n;j++){
                let[j].insert(wordList[i][j]);
            }
        }
        if(!f) return 0;
        int res=1;
        queue<string>q;
        if(list.count(beginWord)) list[beginWord]=1;
        q.push(beginWord);
        while(q.size()){
            int s=q.size();
            for(int i=0;i<s;i++){
                string temp=q.front();
                q.pop();
                for(int j=0;j<n;j++){
                    for(auto ch:let[j]){
                       string t=temp;
                       t[j]=ch;
                       if(list.count(t) && !list[t]){
                        if(t==endWord){
                            res++;
                            return res;
                        }
                        cout<<t<<endl;
                        q.push(t);
                        list[t]=1;
                       }
                    }
                    }
                }
                res++;
            }
            return 0;
        }
};