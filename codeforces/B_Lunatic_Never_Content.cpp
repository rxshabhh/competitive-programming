#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

// bool check(vector<ll>& a, int x){

//     ll i=0,j=a.size()-1;

//     //bool ok = true;
//     while(i<=j){

//         if((a[i]%x) != (a[j]%x)){
//             return false;
//         }
//         i++;
//         j--;
//     }
//     return true;
    
// }

void solve(){
    ll n; cin>>n;
    vector<ll> a(n); for(auto &x : a) cin>>x;

    ll g=0;
    for(int i=0,j=n-1; i<j;i++,j--){
        g = __gcd(g,llabs(a[i]-a[j]));
    }

    cout << g << "\n";


    // ll low = 1;
    // ll high = *max_element(a.begin(),a.end());

    // ll ans = 0;

    // while(low<=high){

    //     ll mid = low+(high-low)/2;

    //     if(check(a,mid)){
    //         ans = max(ans,mid);
    //         low =mid+1;
    //     }
    //     else {
    //         high = mid-1;
    //     }
    // }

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