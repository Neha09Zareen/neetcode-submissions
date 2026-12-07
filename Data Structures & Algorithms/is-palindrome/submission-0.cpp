class Solution {
public:
    bool isPalindrome(string s) {
        string new_str = "";
        for(int i=0; i<s.size(); i++){
            if(isalnum(s[i])){
                new_str += tolower(s[i]);
            }
        }
        return new_str == string(new_str.rbegin(), new_str.rend());
    }
};
