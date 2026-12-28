class Solution {
public:
    long long appealSum(string s) {
        // wow
        // nsquare me to kafi easy hai. thoda relief
        // i think i got it.
        vector<int> right_index(26, -1);
        int n = s.size();
        vector<long long int> dp(n+1);

        for(int i=0; i<n; i++){
            dp[i+1] = dp[i] + (i-right_index[s[i]-'a']);
            right_index[s[i]-'a'] = i;
        }

        long long ans = 0;
        for(long long i:dp){
            ans += i;
            // cout << i << " ";
        }
        return ans;
    }
};