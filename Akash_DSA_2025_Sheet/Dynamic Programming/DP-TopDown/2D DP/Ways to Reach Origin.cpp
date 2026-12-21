
//User function Template for C++
class Solution
{
public:
 // int mod=1000000007;
 int mod=1e9+7;
// int mod=pow(10,9)+7;
int solve(int x,int y,vector<vector<int>>&dp){
    if(x==0 && y==0) return 1;
    if(x<0 || y<0) return 0;
    if(dp[x][y]!=-1)return dp[x][y];
    return dp[x][y]= (solve(x-1,y,dp)+solve(x,y-1,dp))%mod;

}
    int ways(int x, int y)
    {
        //code here.
        vector<vector<int>>dp(x+1,vector<int>(y+1,-1));
        return solve(x,y,dp);
    }
};



// User function Template for C++
class Solution
{
	public:
	// int mod=1000000007;
	int mod = 1e9 + 7;
	// int mod=pow(10,9)+7;
	int ways(int x, int y)
	{
		// code here.
		vector<vector<int>> dp(x + 1, vector<int>(y + 1, 0));
		// First column
		for (int i = 0; i <= x; i++) {
			dp[i][0] = 1;
		}
		
		// First row
		for (int j = 0; j <= y; j++) {
			dp[0][j] = 1;
		}
		for (int i = 1; i <= x; i++) {
			for (int j = 1; j <= y; j++) {
				dp[i][j] = (dp[i - 1][j] + dp[i][j - 1])%mod;
			}
		}
		return dp[x][y];
	}
};



class Solution {
public:
    int mod = 1e9 + 7;

    int ways(int x, int y) {

        vector<int> dp(y + 1, 1);

        for (int i = 1; i <= x; i++) {

            for (int j = 1; j <= y; j++) {

                dp[j] = (dp[j] + dp[j - 1]) % mod;
            }
        }

        return dp[y];
    }
};