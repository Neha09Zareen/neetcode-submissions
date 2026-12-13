class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.size();
        int m = t.size();
        int minlen = INT_MAX;
        int sIndex = -1;
        int cnt = 0;
        int l=0, r=0;
        vector<int> hash(256, 0);
        for(char ch : t){
            hash[ch]++;
        }
        while(r < n){
            if(hash[s[r]] > 0) cnt++;
            hash[s[r]]--;
            while(cnt == m){
                if(r-l+1 < minlen){
                    minlen = r-l+1;
                    sIndex = l;
                }
                hash[s[l]]++;
                if(hash[s[l]] > 0) cnt = cnt - 1;
                l++;
            }
            r++;
        }
        return sIndex == -1? "": s.substr(sIndex, minlen);
        
    }
};
