#include<cstdio>
#include<algorithm>
using namespace std;
const int N=5005,mod=998244353;
int c[N][N],n,a[N],t,ans,m,s=1,tc;
int C(int x,int y) {
    if(y<0) return 0;
    return c[x][y];
}
void addmod(int &x,int y) {
    x+=y;
    if(x>=mod) x-=mod;
}
int main() {
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    n=5000;
    for(int i=0;i<=n;i++) c[i][0]=1;
    for(int i=1;i<=n;i++) {
        for(int j=1;j<=i;j++) addmod(c[i][j],c[i-1][j]+c[i-1][j-1]);
    }
    scanf("%d%d",&tc,&t);
    while(t--) {
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++) scanf("%d",&a[i]);
        sort(a+1,a+n+1);
        ans=s=1;
        for(int i=1;i<=n;i++) addmod(ans,ans);
        if(m==1) {
            printf("%d\n",ans);
            continue;
        }
//        m-=2;
        for(int i=0;i<n;i++) {
            addmod(s,s);
            if(i<2) s=1;
            int p=i+1,q=i+1;
            for(int j=i+1;j<=n;j++) {
                while(p<=n&&a[p]<=a[i]+a[j]) ++p;
                while(q<=n&&a[q]<(a[j]<<1)) ++q;
                addmod(ans,mod-((long long)s)*C(n-j,m-n+p-1)%mod);
                addmod(ans,((long long)s)*C(n-q+p-j,m-n+p-1));
            }
        }
        printf("%d\n",ans);
    }
    return 0;
}
/*
游记：https://www.luogu.com.cn/article/46e48ucr
*/
/*
00100a
10100a
00010a
10010a
00001a
10001a
11011
00111
10111
*/
