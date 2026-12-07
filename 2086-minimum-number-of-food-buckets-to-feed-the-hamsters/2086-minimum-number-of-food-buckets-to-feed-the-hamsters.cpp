class Solution {
public:
    int minimumBuckets(string hamsters) {
        int res=0,n=hamsters.length();
        for(int i=0;i<n;i++){
            if(hamsters[i]=='F'|| hamsters[i]=='.') continue;
            else if(hamsters[i]=='H'){
                if(i>0 && i<n-1){
                    if(hamsters[i-1]=='H' && hamsters[i+1]=='H') return -1;
                    else if(hamsters[i-1]=='F') continue;
                    else if(hamsters[i+1]=='.'){
                        hamsters[i+1]='F';
                        res++;
                    }
                    else{
                        hamsters[i-1]='F';
                        res++;
                    }
                }
                else if(i==0){
                    if(i<n-1){
                        if(hamsters[i+1]=='H') return -1;
                        else{
                            hamsters[i+1]='F';
                            res++;
                        }
                    }
                    else return -1;
                }
                else if(i==n-1){
                    if(i>0){
                        if(hamsters[i-1]=='H') return -1;
                        else if(hamsters[i-1]=='F') continue;
                        else{
                            hamsters[i-1]='F';
                            res++;
                        }
                    }
                    else return -1;
                }
            }
        }
        return res;
    }
};