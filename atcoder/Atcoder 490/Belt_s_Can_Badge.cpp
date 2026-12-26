#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

bool isValid(vector<vector<char>>& mat, int r, int c){

    int n = mat[0].size();

    if(mat[r][c] == '.'){
        mat[r][c] = '#';
        if(c+1 < n) mat[r][c+1] = '#';
        if(c-1>=0) mat[r][c-1] = '#';
        mat[(r+1)%2][c] = '#';
        return true;
    }

    return false;
}

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin>>n;

    vector<vector<char>> mat(2,vector<char>(n,'*'));

    for(int i=0;i<2;i++){
        for(int j=0;j<n;j++){
            cin >> mat[i][j];
        }
    }

    //vector<vector<bool>> vis(2,vector<bool>(n,true));

    int cnt =0;

    for(int r=0;r<2;r++){
        for(int c=0;c<n;c++){

            if(isValid(mat,r,c)){
                cnt++;
            }
        }
    }

    cout << cnt;

    return 0;
}