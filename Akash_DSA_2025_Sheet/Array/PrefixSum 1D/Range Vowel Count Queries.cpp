class Solution {
  public:
    vector<int> countVowels(string &s, vector<vector<int>> &queries) {
        // code here
        int n=s.size();
        vector<int>preVowels(n,0);
        int count=0;
        for(int i=0;i<n;i++){
            if(s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u'){
                count++;
            }
            preVowels[i]=count;
        }
        vector<int>result;
        for(auto &query:queries){
            int l=query[0];
            int r=query[1];
            int val=0;
            val+=preVowels[r];
            if(l-1>=0)val-=preVowels[l-1];
            result.push_back(val);
        }
        return result;
    }
};