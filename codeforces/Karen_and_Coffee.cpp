#include <bits/stdc++.h>
using namespace std;

const int N = 200005;
int c[N];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,k,q; cin>>n>>k>>q;

    while(n--){
        int l,r; cin>>l>>r;
        c[l]++; c[r+1]--;
    }

    for(int i=1;i<N;i++){
        c[i] += c[i-1];
    }

    for(int i=1;i<N;i++){
        c[i]= c[i-1] + (c[i]>=k);
    }


    while(q--){
        int a,b; cin>>a>>b;
        cout << c[b]-c[a-1] << "\n";
    }

}