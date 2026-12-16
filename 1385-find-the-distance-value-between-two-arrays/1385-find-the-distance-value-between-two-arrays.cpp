class Solution {
public:
    int findTheDistanceValue(vector<int>& arr1, vector<int>& arr2, int d) {
     int m = arr1.size();
     int n = arr2.size();
     int cnt=0;
     for(int i=0;i<m;i++){
        bool flag = false;
        for(int j=0;j<n;j++){
            if(abs(arr1[i]-arr2[j])>d){
                flag = true;
            }
            else{
                flag=false;
                break;
            }
        }
        if(flag==true){
            cnt++;
        }
     }
     return cnt;  
    }
};