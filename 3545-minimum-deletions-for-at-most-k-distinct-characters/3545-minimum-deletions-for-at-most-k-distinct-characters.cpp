class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.length();

        unordered_map<char,int>mpp;

        for(int i=0;i<n;i++){
            mpp[s[i]]++;
        }
        if(mpp.size()<=k){
            return 0;
        }
        vector<int>counts;
        for(auto it:mpp){
            counts.push_back(it.second);
        }
        sort(counts.begin(),counts.end());
        
        int ans = 0;
        int remove = mpp.size()-k;
        for(int i=0;i<remove;i++){
            ans += counts[i];
        }

            return ans;
    }
};