#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

/*
    REVISION NOTES — Strange Birthday Party (greedy)

    What I did first:
      - Thought "2 choices + minimize" => DP. dp[i] = min(dp[i], min(k[i], c[k[i]])).

    Mistakes:
      1) Compared k[i] (an INDEX) with c[k[i]] (a COST) -> mixed units.
      2) Missed the real constraint: each present can be bought ONCE, so
         friends compete for cheap presents. Choices are not independent.
      3) dp init 0 + min(...) => always 0. Answer always 0.
      4) Sum can reach 3e5 * 1e9 -> needs long long.
      5) vector k(n+1) + range-for read n+1 numbers -> ate first c value.

    Key observations:
      - Friend i: any present j <= k[i] (cost c[j], each once) OR cash c[k[i]].
      - c is sorted, so cheapest presents are c[1], c[2], ... in order.
      - Large k[i] = most expensive cash option AND most presents allowed
        -> they benefit most from a cheap present. Serve them first.
      - "Choices + min" doesn't automatically mean DP; if an exchange
        argument works (give cheapest item to who saves most), it's greedy.

    Solution: O(n log n)
      - Sort k descending. Pointer j = 1 (next cheapest unused present).
      - For each friend x: if j < x and c[j] < c[x] -> take c[j], j++;
        else pay cash c[x].
*/

void solve(){

    int n,m; cin>>n>>m;
    vector<int> k(n), c(m+1);

    for(auto &x: k) cin>>x;

    // for(int i=1;i<=n;i++){
    //     cin >> k[i];
    // }

    for(int i=1;i<=m;i++){
        cin >> c[i];
    }

    sort(k.rbegin(),k.rend());
    ll ans =0, j=1;

    for(int x : k){
        if(j<x && c[j]<c[x]) ans += c[j++];
        else ans += c[x];
    }

    cout << ans << "\n";

    // vector<int> dp(n+1,0);

    // for(int i=1;i<=n;i++){

    //     dp[i] = min(dp[i], min(k[i],c[k[i]]));
    // }

    // int ans = accumulate(dp.begin(),dp.end(),0);

    // cout << ans << "\n";


}

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin>>t;
    while(t--){
        solve();
    }

    return 0;
}