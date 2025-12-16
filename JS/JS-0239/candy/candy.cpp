#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m;
const int N = 100010,M = 10010;
struct p{
    ll x,y;
}a[N];
int cmp(p a,p b){
    return a.x < b.x;
}
ll f[M][M][2];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    int flag = 1;
    for (int i = 1;i <= n;i ++){
        cin >> a[i].x >> a[i].y;
        if (a[i].x != a[i].y)flag = 0;
    }
    if (flag == 1){
        sort(a+1,a+n+1,cmp);
        cout << m/a[1].x;
    }
    else{
        for (int i = 1;i <= n;i ++){
            for (int j = m;j >= 0;j --){
                f[i][j][0] = max(f[i-1][j][0],f[i-1][j][1]);
                if(j+a[i].y <= m)f[i][j][0] = max(f[i][j][0],f[i][j+a[i].y][1]+1);
                if(j+a[i].x <= m)f[i][j][1] = max(f[i][j][1],f[i][j+a[i].x][0]+1);
            }
        }
        cout << max(f[n][0][1],f[n][0][0]);
    }
}
