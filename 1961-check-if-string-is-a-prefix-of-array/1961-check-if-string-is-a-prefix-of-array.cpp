class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
    int n = s.length();
    string check = "";
    for(int i=0;i<words.size();i++){
     check += words[i];
     if(check.length()>s.length()){
        break;
     }
     if(check == s){
        return true;
     }
     }
       
    return false;
    }
};