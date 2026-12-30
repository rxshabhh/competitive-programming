#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n; cin>>n;
    vector<ll> a(n); for(auto &x : a) cin>>x;

    ll mx= *max_element(a.begin(),a.end());
    ll mn = *min_element(a.begin(),a.end());

    ll diff= mx-mn;

    ll nmx=0, nmn=0;

    for(auto val : a){
        if(val==mx) nmx++;
        else if(val == mn) nmn++;
    }

    ll res=0;

    if(nmx == n || nmn == n){
        res = (1LL*n*(n-1))/2;
    }
    else res = (nmx*nmn);


    cout << diff << " " << res;

    return 0;
}