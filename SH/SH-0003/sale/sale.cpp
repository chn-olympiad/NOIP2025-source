#include<cstdio>
#include<vector>
#include<cstring>
#include<iostream>
#include<algorithm>
using namespace std;
typedef long long LL;
const int N=5009,P=998244353;
int n,m,a[N],p2[N],suf[N];
int C[N][N];
int f(int n,int m){
    if(n<0||m<0||n<m) return 0;
    return C[n][m];
}
void solve(){
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;i++) scanf("%d",&a[i]);
    a[n+1]=0;
    suf[n+1]=1;
    for(int i=n;i;i--) suf[i]=(suf[i+1]+p2[n-i])%P;
    // if(n==300) return;
    sort(a+1,a+1+n,greater<int>());
    int res=0;
    for(int p=1;p<=n;p++) for(int q=p+1,r=n+1;q<=n;q++) if(a[q]*2>a[p]&&a[q]<a[p]){
        r=max(r,q+1);
        while(r>q+1&&a[q]+a[r-1]<a[p]) r--;
        res=(res+(LL)f(q-2,q+p-m-1)*suf[r])%P;
        // printf("%d %d %d\n",p,q,r);
        // for(int c=0;c<p;c++) for(int d=0;d<q-p;d++) if(d+c+1+2*(p-c-1)==m-1) res=(res+(LL)C[p-1][c]*C[q-p-1][d]%P*p2[max(0,n-r)])%P;
        // for(int rr=r;rr<=n+1;rr++) res=(res+(LL)f(q-2,q+p-m-1)*p2[max(0,n-rr)])%P;
        // printf("%d %d %d\n",p,q,r);
        // for(int c=0,d;c<p;c++){
        //     d=c+m-p-p;
        //     res=(res+(LL)f(p-1,c)*f(q-p-1,d)%P*p2[max(0,n-r)])%P;
        // }
    }
    printf("%d\n",(p2[n]-res+P)%P);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    n=5000;
    for(int i=p2[0]=1;i<=n;i++) p2[i]=p2[i-1]*2%P;
    for(int i=0;i<=n;i++) for(int j=C[i][0]=1;j<=i;j++) C[i][j]=(C[i-1][j]+C[i-1][j-1])%P;
    int SJQ,T; scanf("%d%d",&SJQ,&T);
    while(T--) solve();
    return 0;
}