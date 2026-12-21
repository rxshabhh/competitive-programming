#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

void solve(){
    int n; cin>>n;
    vector<int> a(n); for(auto &x : a) cin>>x;

    vector<pair<ll,int>> v(n);
    for(int i=0;i<n;i++){
        v[i].first = a[i];
        v[i].second = i;
    }

    vector<ll> pre(n);
    sort(v.begin(),v.end());


    pre[0] = v[0].first;
    for(int i=1;i<n;i++){
        pre[i] = pre[i-1] + v[i].first;
    }

    vector<ll> ans(n);

    for(int i=0;i<n;i++){

        int j=i;
        int cnt=i;

        while(j<n){

            pair<ll,int> temp = {pre[j]+1,INT_MIN};
            ll idx = lower_bound(v.begin(),v.end(),temp) - v.begin();
            idx--;

            if(idx==j) break;

            cnt += idx-j;
            j=idx;
        }

        ans[v[i].second] = cnt;
    }

    for(auto val : ans){
        cout << val << " ";
    }
    cout << "\n";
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


// #include <bits/stdc++.h>
// using namespace std;

// typedef long long ll;

// int cnt=0;

// int checkSmaller(int x, vector<int>& a, int idx,vector<bool>& vis){
//     int n= a.size();

//     int temp=0;

    
//     for(int i=0;i<n;i++){
//         if(i==idx || vis[i]==true) continue;
//         if(x>=a[i]){
//             temp += a[i];
//             cnt++;
//             vis[i]= true;
//         }
//     }

//     return temp;
// }


// void solve(){

//     int n; cin>>n;
//     vector<int> a(n); for(auto &x : a) cin>>x;

//     vector<int> ans(n,0);
//     int mx= max_element(a.begin(),a.end())-a.begin();
//     int mn = min_element(a.begin(),a.end())-a.begin();

//     ans[mx]=n-1;
//     ans[mn]=0;

//     int score;
    

//     for(int i=0;i<n;i++){
//         vector<bool> vis(n,false);
//         if(i==mx || i == mn) continue;
//         score = a[i];
//         int temp = checkSmaller(score,a,i,vis);
//         score += temp;
//         int res = checkSmaller(score,a,i,vis);
//         ans[i] = cnt;
//         cnt=0;

        
//     }

//     for(auto val : ans){
//         cout << val << " ";
//     }
//     cout << "\n";
// }

// int main() {

//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int t; cin>>t;
//     while(t--){
//         solve();
//     }

//     return 0;
// }