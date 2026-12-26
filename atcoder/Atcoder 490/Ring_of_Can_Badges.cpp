#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int check(vector<int>& a, vector<int>& b){
    int cnt=0;

    for(int i=0;i<a.size();i++){
        if(a[i]==b[i]) cnt++;
    }

    return cnt;
    
}

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin>>n;
    vector<int> a(n),b(n);

    for(auto &x : a) cin>>x;

    for(auto &x : b) cin>>x;

    int ans =0;

    int idx=0;
    while(idx<n){

        rotate(b.begin(),b.end()-1,b.end());
        ans = max(ans,check(a,b));
        idx++;
    }

    cout << ans;


    return 0;
}