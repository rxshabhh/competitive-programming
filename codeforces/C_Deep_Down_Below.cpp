#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

/*
    2 main ideas: Binary search to find x
    or
    x = min( max of cave k for all k(s)) : fails on internal testcase
*/

bool check(ll x, vector<pair<ll,int>>& arr){

    // here it should make arr sorted in min to max of max values of each cave, then check for x

    //sort(arr.begin(),arr.end());
    // bool ok=true;

    // for(int i=0;i<arr.size();i++){
    //     if(x>arr[i]){
    //         x++;
    //     }
    //     else{
    //         ok= false;
    //         break;
    //     }
    // }

    // return ok?true:false;
    for(auto &[need,k] : arr){
        if(x<need) return false;
        x += k;
    }

    return true;

}

void solve(){

    int n; cin>>n;
    int N=n;
  //  int x=0;
    vector<pair<ll,int>> caves(n);
    ll high =1;
    for(auto& [need,k] : caves){
        cin>>k;
        need =0;
        for(int i=0;i<k;i++){
            ll a; cin>>a;
            need = max(need, a-i+1);
        }
        high = max(high,need);
    }

    sort(caves.begin(),caves.end());


    // while(N--){
    //     int k; cin>>k;
    //     for(int i=0;i<k;i++){
    //         cin >> cave[i];
    //     }

    //     // int mx = *max_element(cave.begin(),cave.end());
    //     // temp.push_back(mx);
    // }

    //x = *min_element(temp.begin(),temp.end())+1;

    //cout << x << '\n';

    //BS approach
    // int low = *min_element(cave.begin(),cave.end()), high = *max_element(cave.begin(),cave.end());
    // bool ok = false;

    ll low=1, ans=high;

    while(low<=high){
        ll mid = low+(high-low)/2;

        if(check(mid,caves)){
            ans =mid;
            high =mid-1;

        }
        else{
            low=mid+1;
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
