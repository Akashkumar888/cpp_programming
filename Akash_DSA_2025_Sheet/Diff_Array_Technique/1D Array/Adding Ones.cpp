
class Solution {
  public:
    vector<int> update(int n, vector<int>& updates) {
        // code here
        vector<int>diff(n,0);
        for(int i=0;i<updates.size();i++){
            int idx=updates[i];
            diff[idx-1]+=1;
        }
        int sum=diff[0];
        for(int i=1;i<n;i++){
            sum+=diff[i];
            diff[i]=sum;
        }
        return diff;
    }
};