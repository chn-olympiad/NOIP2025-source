#include <bits/stdc++.h>
#define ll long long
#define reg register
using namespace std;
const ll N=1e5+5;
struct node{
    ll x,y;
}a[N];
ll n,m,res;
ll f[1002][100002][2];// 1:odd number
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(reg ll i=1;i<=n;++i){
        ll x,y;
        scanf("%lld%lld",&x,&y);
        a[i]={x,y};
    }
    for(reg ll i=1;i<=n;++i){
        for(reg ll j=1;j<=m;++j){
            f[i][j][0]=max(f[i-1][j][0],f[i-1][j][1]);
            if(a[i].x<=j) f[i][j][1]=max( max(f[i-1][j-a[i].x][0],f[i-1][j-a[i].x][1]), f[i][j-a[i].x][0] ) +1;
            if(a[i].y<=j) f[i][j][0]=max(f[i][j][0],f[i][j-a[i].y][1]+1);
            res=max(res,max(f[i][j][0],f[i][j][1]));
        }
    }
    printf("%lld\n",res);
    return 0;
}