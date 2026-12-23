#include <bits/stdc++.h>
using namespace std;

typedef long long ll;



void solve(){

    int n; cin>>n;
    vector<int> adj[n+1];
    //int cnt =0;

    for(int i=0;i<n;i++){
        int u,v; cin>>u>>v;

        adj[u].push_back(v);
        adj[v].push_back(u);
        //cnt++;

    }

    // Leaf Peeling technique
    
    // find degree and add leaves in queue
    vector<int> deg(n+1);
    vector<ll> sz(n+1,1);
    queue<int> q;

    for(int i=1;i<=n;i++){
        deg[i]=adj[i].size();
        if(deg[i]==1) q.push(i);
    }

    //leaves hatao and add the sizes to the parent

    while(!q.empty()){
        int u=q.front(); q.pop();
        deg[u]=0; // removing leaves
        for(auto v : adj[u]){

            if(deg[v]==0) continue;
            sz[v] += sz[u];

            deg[v]--;
            if(deg[v]==1) q.push(v);
        }
    }

    // now calculate the answer

    ll ans = (ll)n*(n-1);

    for(int i=1;i<=n;i++){
        if(deg[i]>=2){
            ans -= sz[i]*(sz[i]-1)/2;
        }
    }

    cout << ans << "\n";


}

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;cin>>t;
    while(t--){
        solve();
    }

    return 0;
}