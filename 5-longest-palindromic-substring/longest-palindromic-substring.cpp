class Solution {
public:
    pair<int, int> check(int i, int j, string s){
        int l = -1;
        int r = -1;
        while(s[i] == s[j]){
            l = i, r = j;
            i--; j++;
            if(i < 0 || j >= s.size()){
                return {l, r};
            }
        }
        return {l, r};
    }
    string longestPalindrome(string s) {
        string ans = "";
        for(int i = 0; i < s.size(); i++){
            auto[l, r] = check(i, i, s);
            if(l != -1 && r != -1){
                if(r-l+1 > ans.size()){
                    cout << ans.size()<<endl;
                    ans = s.substr(l, r-l+1);
                    cout << i << " " << l << " "<< r<<" "<<ans.size()<<endl;
                }
            }

            auto[l1, r1] = check(i, i+1, s);
            if(l1 != -1 && r1 != -1){
                if(r1-l1+1 > ans.size()){
                    ans = s.substr(l1, r1-l1+1);
                }
            }
        }
        return ans;
    }
};