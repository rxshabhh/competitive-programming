#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

void solve(){

    int n; cin>>n;

    vector<int> a(n),b(n);

    for(auto &x : a) cin>>x;
    for(auto &x : b) cin>>x;

    vector<int> cnt(n);

    sort(a.begin(),a.end());
    sort(b.begin(),b.end());

    for(int i=n-1;i>=0;i--){

        int tar = b[i];
        int idx = upper_bound(a.begin(),a.end(),tar) - a.begin();
        cnt[n-i-1] = n-idx;
    }

    if(b[n-1]>a[n-1]){
        cout << 0 << "\n";
        return;
    }

    ll ans =1;
    for(int i=0;i<n;i++){
        ans = ans * max(cnt[i]-i,0)% 1000000007;
    }

    cout << ans << "\n";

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