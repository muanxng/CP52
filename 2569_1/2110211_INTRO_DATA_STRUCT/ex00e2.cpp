#include<iostream>
using namespace std;

int main(){
    int n,m,r;
    cin >> n >> m >> r;
    int matrix[n][m];
    for (int i = 0; i<n; ++i){
        for (int j = 0; j<m; ++j){
            cin >> matrix[i][j];
        }
    }
    for (int i = 0; i<r; ++i){
        int r1,c1,r2,c2;
        cin >> r1 >> c1 >> r2 >> c2;
        if (r1 > r2 || c1 > c2){
            cout << "INVALID";
        }
        else if (r1 > n || c1 > m){
            cout << "OUTSIDE";
        }
        else{
            int rowb, colb;
            if (r2>n) rowb = n;
            else rowb = r2;
            if (c2 > m) colb = m;
            else colb = c2;
            int max = matrix[r1-1][c1-1];
            for (int j = r1-1; j<rowb; ++j){
                for (int k = c1-1; k<colb; ++k){
                    if (matrix[j][k] > max){
                        max = matrix[j][k];
                    }
                }
            }
            cout << max;
        }
        cout << endl;
    }
}