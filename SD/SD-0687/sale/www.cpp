#include<cstdio>
#include<algorithm>
using namespace std;
const int N=1e5+5;
int a[N],n,m;
long long ans,dp[N];
struct node {
    int x,y,id;
    bool operator <(const node& n1) const {
        if(x==n1.x) return y>n1.y;
        return x>n1.x;
    }
} b[N];
int main() {
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;i++) scanf("%d",&a[i]);
    sort(a+1,a+n+1);
    for(int i=0;i<(1<<n);i++) {
        for(int j=1;j<=m;j++) dp[j]=0;
        for(int j=1;j<=n;j++) {
            for(int k=m;k>=((i>>j-1)&1)+1;k--) dp[k]=max(dp[k],dp[k-(((i>>j-1)&1)+1)]+a[j]);
        }
        for(int j=1;j<=n;j++) b[j]={a[j]*(2-((i>>j-1)&1)),a[j],j};
        sort(b+1,b+n+1);
        int tmp=m;
        ans=0;
        for(int j=1;j<=n;j++) {
            if(tmp>=((i>>b[j].id-1)&1)+1) {
                ans+=b[j].y;
                tmp-=((i>>b[j].id-1)&1)+1;
            }
        }
        if(ans!=dp[m]) {
            for(int j=1;j<=n;j++) putchar(((i>>j-1)&1)+'0');
            putchar('\n');
        }
    }
    return 0;
}
