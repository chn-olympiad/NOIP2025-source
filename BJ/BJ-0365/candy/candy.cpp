#include<bits/stdc++.h>
using namespace std;
long long n, m, x[100010][5], z = 1, u, o, a = INT_MAX, b;
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin>>n>>m;
    for(int i = 1; i <= n; i++){
        cin>>x[i][1]>>x[i][2];
    }
    for(int i = 1; i <= n - 1; i++){
        for(int j = i + 1; j <= n; j++){
            if(x[i][1] > x[j][1]){
                swap(x[i][1], x[j][1]);
                swap(x[i][2], x[j][2]);
            }
        }
    }
    for(int i = 1; i <= n; i++){
        if(x[i][1] + x[i][2] < a){
            a = x[i][1] + x[i][2];
            b = i;
        }
    }
    while(x[u + 1][1] <= m&&u + 1 <= n){
        m -= x[u + 1][1];
        u++;
        o++;
    }
    if(o == 0){
        cout<<o;
        return 0;
    }
    if(b <= u){
        z = 2;
    }
    while(m + x[u][1] >= x[b][z]){
        if(m >= x[b][z]){
            m -= x[b][z];
            z = 3 - z;
            o++;
        }else{
            m = m + x[u][1] - x[b][z];
            z = 3 - z;
            u--;
        }
    }
    cout<<o;
    return 0;
}
