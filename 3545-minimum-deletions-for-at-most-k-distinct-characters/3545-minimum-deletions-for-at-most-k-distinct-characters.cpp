class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>map;
        int cnt=0;
        for(int i=0;i<s.length();i++){
            map[s[i]]++;
        }
        if(map.size()==k) return 0;
        int d=map.size()-k;
        vector<int>count;
        for(auto & it:map){
            count.push_back(it.second);
        }
        int sum=0;
        sort(count.begin(),count.end());
        for(int i=0;i<d;i++){
            sum+=count[i];
        }
        return sum;
    }
};