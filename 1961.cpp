class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int size = s.size();
        int j = 0;
        string curr;
        while(curr.size() < size && j < words.size()){
            curr+=words[j++];
        }
        return curr == s;
    }
};
