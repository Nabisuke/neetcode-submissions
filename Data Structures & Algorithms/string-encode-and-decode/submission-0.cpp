class Solution {
public:

    string encode(vector<string>& strs) {
        string result = "";
        for (auto s : strs){
            result += to_string(s.size()) + "#" + s;
        }
        return result;


    }

    vector<string> decode(string s) {
        vector<string> ans;
        int i = 0;
        while (i < s.size()){
            int j = i;
            while (s[j] != '#'){
                j++;
                
            }
            int length = stoi(s.substr(i,j-i));
            ans.push_back(s.substr(j+1, length));
            i = j + 1 + length;

        }
        return ans;

        
    }
};
