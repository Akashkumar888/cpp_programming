
class Solution {
  public:
    vector<int> decodeArray(vector<int> &presum) {
        // code here
        int n=presum.size();
        vector<int>arr(n,0);
        arr[0]=presum[0];
        int sum=presum[0];
        for(int i=1;i<n;i++){
            arr[i]=presum[i]-sum;
            sum+=arr[i];
        }
        return arr;
    }
};