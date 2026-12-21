#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

void solve(){
    int n,x; cin>>n>>x;

    int k=0;
    for(int s=0;s<3;s++){

        bool good =true;
        for(int i=0;i<n;i++){
            int a; cin>>a;

            if(good && (a&~x)==0) k|=a;
            else good =false;
        }
    }

    cout << (k==x ? "Yes\n" : "No\n");

    // stack<int> s1,s2,s3;

    // for(int i=0;i<n;i++){
    //     int x;cin>>x;
    //     s1.push(x);
    // }

    // for(int i=0;i<n;i++){
    //     int x;cin>>x;
    //     s2.push(x);
    // }

    // for(int i=0;i<n;i++){
    //     int x;cin>>x;
    //     s3.push(x);
    // }

    // int k=0;
    // //int idx=1;
    // bool ok=true;

    // int a = s1.top();
    // while(a& ~x == 0){
    //     k |= a;
    //     if(k>x){
    //         ok = false;
    //         break;
    //     }
    // }

    // a = s2.top();
    // while(a& ~x == 0){
    //     k |= a;
    //     if(k>x){
    //         ok = false;
    //         break;
    //     }
    // }

    // a = s3.top();
    // while(a& ~x == 0){
    //     k |= a;
    //     if(k>x){
    //         ok = false;
    //         break;
    //     }
    // }

    // // while(idx<= 3*n){

    // //     int mn = min(s1.top(),min(s2.top(),s3.top()));

    // //     if(mn==s1.top()){
    // //         s1.pop();
    // //     }
    // //     else if(mn==s2.top()){
    // //         s2.pop();
    // //     }
    // //     else if(mn==s3.top()){
    // //         s3.pop();
    // //     }

    // //     k |= mn;
    // //     idx++;
    // //     if(k>x){
    // //         ok = false;
    // //         break;
    // //     }
    // // }

    // if(ok){
    //     cout << "Yes\n";

    // }
    // else if(x==0){
    //     cout << "Yes\n";
    // }
    // else cout << "No\n";





    // vector<int> a(n),b(n),c(n);

    // for(auto &x : a) cin>>x;
    // for(auto &x : b) cin>>x;
    // for(auto &x : c) cin>>x;


    // if(x==0){
    //     cout << "Yes\n";
    // }
    // else{

    //     if(x<a[0] && x<b[0] && x<c[0]){
    //         cout << "No\n";
    //     }
    //     else cout << "Yes\n";
    // }
}

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin>>t;
    while(t--) solve();

    return 0;
}