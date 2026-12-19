class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string curr="";
        for(const string& w:words){
            curr+=w;
            if(curr==s){
                return true;
            }
        }
        return false;
    }
};