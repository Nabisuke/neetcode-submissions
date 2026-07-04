class Solution {
public:
    bool isPalindrome(string s) {
        int l = 0, r = s.size() - 1;

        while(l < r){
            while(l < r && !alphanum_checker(s[l])){
                l++;
            }

            while(r > l && !alphanum_checker(s[r])){
                r--;
            }



            if (tolower(s[l]) != tolower(s[r])) return false;
            l++; r--;
        }
        return true;

        
    }

    bool alphanum_checker(char s){
        return (s >= 'A' && s <= 'Z' ||
                s >= 'a' && s <= 'z' ||
                s >= '0' && s <= '9');
    }
};
