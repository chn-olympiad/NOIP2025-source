#include<bits/stdc++.h>
using namespace std;
//typedef long long ll;
int n, m;
const int N = 1e4+5;
int v[N][2], f[N];

int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d%d", &n, &m);
    for(int i = 1; i <= n; i++)
        scanf("%d%d", &v[i][1], &v[i][0]);
    for(int i = 1; i <= n; i++){
        for(int j = m; j >= 0; j--){
                int pd=0;
            for(int k = 0; pd <= j; k++){
                int sec=k/2*(v[i][0]+v[i][1])+(k-k/2*2)*v[i][1];
                f[j] = max(f[j],f[j-sec]+k);
                if(k-k/2*2) pd=sec+v[i][0];
                else pd=sec+v[i][1];
            }
        }
    }
    cout << f[m];
    return 0;
}
