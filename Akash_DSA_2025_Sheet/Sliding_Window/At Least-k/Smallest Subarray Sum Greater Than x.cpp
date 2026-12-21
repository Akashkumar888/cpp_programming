
class Solution {
  public:
    int smallestSubWithSum(vector<int>& arr, int x) {
        // code here
        int n=arr.size();
        int sum=0;
        int i=0,j=0;
        int count=INT_MAX;
        while(j<n){
            sum+=arr[j];
            while(sum>x){
                count=min(j-i+1,count);
                sum-=arr[i];
                i++;
            }
            j++;
        }
        return count==INT_MAX?0:count;
    }
};