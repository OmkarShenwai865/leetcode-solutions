class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
      int n = arr.size();
      vector<string>distinct;
      unordered_map<string,int>mpp;
      for(int i=0;i<n;i++){
        mpp[arr[i]]++;     
      }        
      for(int i=0;i<n;i++){
        if(mpp[arr[i]] == 1){
            distinct.push_back(arr[i]);
        }
      }
      for(int i=0;i<distinct.size();i++){
        if((i+1)==k){
            return distinct[i];
        }
      }
      return "";
    }
};