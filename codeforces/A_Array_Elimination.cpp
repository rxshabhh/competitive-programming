#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

void solve(){
    int n; cin>>n;
    map<int,int> mpp;
    for(int i=0;i<n;i++){

        int temp; cin>>temp;
        for(int j=0;j<31;j++){
            if(temp & (1<<j)) mpp[j]++;
        }
    }

    int gcd =0;
    int ok =1;

    for(auto val : mpp){

        ok=0; // for all 0 case

        if(gcd==0) gcd= val.second;
        else{
            gcd = __gcd(gcd,val.second);
        }

    }

    if(ok){
        for(int i=0;i<n;i++){
            cout << i+1 << " ";
        }
        cout<<"\n";
        return;
    }

    vector<int> ans;

    for(int i=1;i*i<=gcd;i++){
        if(gcd%i==0){
            ans.push_back(i);
        
            if(i != (gcd/i)){
                ans.push_back(gcd/i);
            }
        }
    }

    sort(ans.begin(),ans.end());

    for(auto val : ans){
        cout << val << " ";
    }
    cout << "\n";
    // vector<int> a(n); for(auto &x : a) cin>>x;

    // vector<int> ans;

    // for(int i=1;i<=31;i++){

    //     int bit = (1<<i);

    //     int k=0;

    //     int idx=0;
    //     while(idx<n && (bit & a[idx])){
    //         cnt++;
    //         idx++;
    //     }

    //     if(cnt>0) ans.push_back(cnt);
        


    // }

    // sort(ans.begin(),ans.end());

    // for(auto val : ans){
    //     cout << val << " ";
    // }
    // cout<<"\n";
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

