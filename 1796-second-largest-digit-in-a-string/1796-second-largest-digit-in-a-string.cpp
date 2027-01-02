class Solution {
public:
    int secondHighest(string s) {
        int n = s.length();
        vector<int>store;

        for(int i=0;i<n;i++){
            if(s[i]>='0' && s[i]<='9'){
                store.push_back(s[i]-'0');
            }
        }
        int larg = INT_MIN;
        int seclarg = INT_MIN;
        for(int i=0;i<store.size();i++){
            if(store[i]>larg){
                seclarg = larg;
                larg = store[i];
            }
            else if(store[i]>seclarg && store[i]!=larg){
                seclarg = store[i];
            }
        }
        if(seclarg!=INT_MIN){
        return seclarg;
        }
        return -1;
    }
};