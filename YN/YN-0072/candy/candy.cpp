#include <bits/stdc++.h>;
using namespace std;
struct ca{
    int d,ji,z,ou,g ;
}a[100005];
bool cmp(ca x,ca y){
    if(x.ji+x.ou==y.ji+y.ou) return x.ji<y.ji;
    else return x.ji+x.ou<y.ji+y.ou;
}int f[10005][10005];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m,g; cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].ji>>a[i].ou;
        a[i].d=1;
        a[i].z=a[i].ji;
        a[i].g=min(a[i].ji,a[i].ou);
    }sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n;i++){
        for(int j=a[i].g;j<=m;j++){
            if(f[i-1][j]<f[i][j-a[i].z]+1&&a[i].d==1){
                f[i][j]=f[i][j-a[i].z]+1;
                a[i].z=a[i].ou;
                a[i].d=0;
            }else if(f[i-1][j]<f[i][j-a[i].z]+1&&a[i].d==0){
                f[i][j]=f[i][j-a[i].z]+1;
                a[i].z=a[i].ji;
                a[i].d=1;
            }else f[i][j]=f[i-1][j];
        }
    }cout<<f[n][m];
    return 0;
}
