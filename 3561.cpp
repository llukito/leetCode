class Solution {
public:
    string resultingString(string s) {
        string curr;
        for(int i = 0; i < s.size(); i++){
            if(i == 0){
                curr+=s[i];
            } else {
                if(curr.size() != 0 && adjacent(curr.back(), s[i])){
                    curr.pop_back();
                } else {
                    curr+=s[i];
                }
            }
        }
        return curr;
    }

    bool adjacent(char a, char b){
        int r = abs(a-b);
        return r == 1 || r == 'z'-'a';
    }
};
