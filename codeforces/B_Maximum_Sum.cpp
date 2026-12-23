#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

void solve(){
    ll n,k; cin>>n>>k;
    vector<ll> a(n); for(auto &x : a) cin>>x;

    sort(a.begin(),a.end());
    ll sum = accumulate(a.begin(),a.end(),0LL);
    vector<ll> pre(n+1);
    pre[0]=0;
    //suff[0] = 0;
    for(int i=0;i<n;i++){
        pre[i+1] = pre[i] + a[i];
        //suff[i] = suff[i-1] + a[n-i-1];
    }

    ll temp =0;

    for(ll m=0;m<=k;m++){

        ll sumfront = pre[2*m];
        ll sumlast = pre[n]-pre[n-k+m];
        
        temp = max(temp, sum -sumfront-sumlast);

    }

    cout << temp << "\n";





    // deque<ll> q;
    // for(int i=0;i<n;i++){
    //     q.push_front(a[i]);
    // }

    // sort(q.begin(),q.end());

    // ll temp=0;

    // for(int i=0;i<k;i++){

    //     ll a= q.front();
    //     q.pop_front();
    //     ll b =q.front();
    //     //temp = min((a+b),q.back());
        
    //     if((a+b) >= q.back()){
    //         temp += q.back();
    //         q.pop_back();
    //     }
    //     else{
    //         temp += (a+b);
    //        // q.pop_front(); // pop a
    //         q.pop_front(); // pop b
    //     }


    // }

    // cout << sum-temp << "\n";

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