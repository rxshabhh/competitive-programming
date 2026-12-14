#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

void solve(){

    int n; cin>>n;
    string s; cin>>s;


    // first occurance appoach
    vector<bool> used(26);   // by character, not by position

    ll cnt=0;
    for(int i=0;i<n;i++){
        int c = s[i]-'a';
        if(!used[c]){
            cnt += n-i;
            used[c]= true;
        }
    }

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