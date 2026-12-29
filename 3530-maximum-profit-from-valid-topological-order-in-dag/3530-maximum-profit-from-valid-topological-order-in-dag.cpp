class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        int N = 1 << n;
        vector<int> pre(n,0);
        for(auto &e : edges){
            int u = e[0];
            int v = e[1];
            pre[v] |= (1 << u);

        }
        vector<long long> dp(N,-1);
        dp[0] = 0;
        for(int mask = 0 ; mask<N;mask++){
            if(dp[mask] == -1)
            continue;
            int pos = __builtin_popcount((unsigned)mask)+1;
            for(int i=0;i<n;i++){
                if(mask & (1 << i))
                continue;
                if((mask & pre[i]) == pre[i]){
                    int newMask = mask | (1 << i);
                    long long profit = 
                    dp[mask]  + 1LL * score[i] * pos;
                    dp[newMask] = max(dp[newMask],profit);

                }
            }
        }
        return dp[N-1];
    }
};