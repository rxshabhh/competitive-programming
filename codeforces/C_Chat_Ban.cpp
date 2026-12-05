#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin>>t;
    while(t--){

        ll k,x; cin>>k>>x;

        ll ksq = k*k*1LL;

        if(x>=ksq){
            cout << 2*k-1 << "\n";
            continue;
        }

        ll sumk = (k*(k+1)*1LL)/2;
        if(x<=sumk){
            
            ll sq = 1+8*x*1LL;
            cout << (ll)ceil((-1+sqrtl((long double)sq))/2) << "\n";
            continue;
        }

        else{

            ll sq1 = 1+ 1LL*8*(ksq-x);
            ll m = (ll)floor((-1+sqrtl((long double)sq1))/2);

            cout << 2*k*1LL -1 - m << "\n";
            continue;
        }


    }

    return 0;
}