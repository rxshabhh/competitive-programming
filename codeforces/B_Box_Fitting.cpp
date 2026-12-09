#include <bits/stdc++.h>
using namespace std;

typedef long long ll;


void solve(){

    int n,w; cin>>n>>w;

    int c[20] ={};
    for(int i=0;i<n;i++){
        int x; cin>>x;
        c[__builtin_ctz(x)]++;
    }

    int rows=0,left=n;
    while(left>0){
        rows++;
        int rem=w;
        for(int k=19;k>=0;k--){
            int take =min(c[k],rem>>k);
            c[k]-=take;
            rem-= (take<<k);
            left -= take;
        }
    }

    cout << rows << "\n";

    // vector<int> a(n);
    // for(auto &x : a){
    //     cin>>x;
    // }

    // map<int,int> freq;
    // for(int i=0;i<n;i++){
    //     freq[a[i]]++;
    // }


    // int cnt=1;

    // sort(a.begin(),a.end());

    // for(int i=0;i<n;i++){
    //     int need = w-a[i];
    //     if(freq.count(need) != freq.end()){
    //         cnt++;
    //     }

    // }

    // cout << cnt << "\n";

    // for(int i=0;i<n;i++){
        
    //     int sum = a[n-i];
    //     while((sum + a[i]) <= w){
    //         sum+= a[i];
    //         i++;
    //     }
    //     cnt++;
    //     sum= a[n-i];

    // }

    // cout << cnt << '\n';

    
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