class Solution {
public:
    bool isIsomorphic(string s, string t) {
        if (s.length()!=t.length()) return false;
        unordered_map<char,char> fwd;
        unordered_map<char,char> bkwd;
        for(int i=0;i<s.size();i++)
        {
            char source=s[i];
            char target=t[i];
            if(fwd.count(source) && fwd[source]!=target) return false;
            if(bkwd.count(target) && bkwd[target]!=source) return false;
            fwd[source]=target;
            bkwd[target]=source;
        }
        return true;
    }
};