class Solution {
public:
    bool isIsomorphic(string s, string t) {
        map<char, char> mp1;
        set<char> st;

        for(int i = 0; i < s.size(); i++) {

            if(mp1.find(s[i]) != mp1.end()) {
                if(mp1[s[i]] != t[i]) return false;
            }
            else {
                if(st.find(t[i]) != st.end()) return false;

                mp1[s[i]] = t[i];
                st.insert(t[i]);
            }
        }

        return true;
    }
};