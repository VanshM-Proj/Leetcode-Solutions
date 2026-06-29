class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map <char, int> mp;
        char c;
        for(int i=0;i<s.length();i++){
            c=s[i];
            mp[c]++;
        }
        for(int i=0;i<t.length();i++){
            c=t[i];
            if(mp.find(c)!=mp.end()){
                mp[c]--;
            }
            else if(mp.find(c)==mp.end()){
                return false;
            }
        }
        for(auto pair:mp){
            if(pair.second!=0){
                return false;
            }
        }
        return true;
    }
};
