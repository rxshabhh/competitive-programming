#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,q; cin>>n>>q;

    vector<vector<char>> mat(n+1,vector<char>(n+1,'#'));

    vector<vector<int>> pre(n+1,vector<int>(n+1,0));


    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cin >> mat[i][j];
        }
    }

    pre[1][1] = (mat[1][1]=='*' ? 1 : 0);

    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){

            if(mat[i][j]=='*'){
                pre[i][j] = 1 + pre[i-1][j] + pre[i][j-1] - pre[i-1][j-1];
            }
            else pre[i][j] = pre[i-1][j] + pre[i][j-1] - pre[i-1][j-1];
        }
    }

    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=n;j++){
    //         cout << pre[i][j] << " ";
    //     }
    //     cout << "\n";
    // }

    while(q--){
        int y1,x1,y2,x2; cin>>y1>>x1>>y2>>x2;

        cout << pre[y2][x2] - pre[y1-1][x2] - pre[y2][x1-1] + pre[y1-1][x1-1] << "\n";
    }

    return 0;
}