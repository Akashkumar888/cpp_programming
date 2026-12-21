class Solution {
  public:
    bool checkWithinK(vector<int>& arr, int k) {
        // code here
        int n=arr.size();
        unordered_map<int,int>occurences;
        for(int i=0;i<n;i++){
            if(occurences.find(arr[i])!=occurences.end() && i-occurences[arr[i]]<=k){
                return true;
            }
            occurences[arr[i]]=i;
        }
        return false;
    }
};