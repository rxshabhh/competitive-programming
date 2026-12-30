#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

// normal 2 pointer will fail this because the array is not sorted so we can't conclude whether to move i or j, it depends on the number

// we can't sort as indexes are also the things we care about

void solve(){

    int n; cin>>n;
    vector<int> a(n); for(auto &x : a) cin>>x;

    ll cnt=0;

    unordered_map<ll,ll> mpp;

    for(int i=0;i<n;i++){
        mpp[a[i]-i]++;
    }

    for(auto& val : mpp){

        if(val.second > 1){
            cnt += (val.second * (val.second-1) * 1LL)/2;
        }
    }



    

    // for(int i=0;i<n;i++){
    //     int j=i+1;
    //     int temp =a[i]-i;

    //     while(j<n){
    //         if(temp == (a[j]-j)){
    //             cnt++;
    //         }

    //         j++;
    //     }
    // }

    cout << cnt << "\n";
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