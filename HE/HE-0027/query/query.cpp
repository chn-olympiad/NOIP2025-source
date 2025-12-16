#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
const int N=5e4+10;
int q[N],h,t,a[N],sum[N],dp1[3010][3010],dp2[N][33],n,m;
inline int in(){
    int f=1,k=0;
    char c=getchar();
    while(c<'0'||c>'9')
    {
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9') k=(k<<3)+(k<<1)+c-'0',c=getchar();
    return f*k;
}
int query1(int l,int len){
    int r=l+len-1;
    return sum[r]-sum[l-1];
}
void work1(int l,int r){
    ull ans=0;
    for(int i=1;i<=n;i++)
    {
        int mx=-1e18;
        for(int j=l;j<=r;j++)
        mx=max(dp1[i][j],mx);
        ans^=(i*mx);
    }
    printf("%llu\n",ans);
    return;
}
void work2(int l,int r){
    ull ans=0;
    for(int i=1;i<=n;i++)
    {
        int mx=-1e18;
        for(int j=l;j<=r;j++)
        mx=max(dp2[i][j],mx);
        ans^=(i*mx);
    }
    printf("%llu\n",ans);
    return;
}
void slove1(){
    for(int len=1;len<=n;len++)
    {
        h=1,t=0;
        for(int i=1;i<=n;i++)
        {
            while(i+len-1<=n&&h<=t&&query1(q[t],len)<query1(i,len)) t--;
            while(h<=t&&q[h]<i-len+1) h++;
            q[++t]=i;
            dp1[i][len]=query1(q[h],len);
        }
    }
    m=in();
    for(int i=1;i<=m;i++)
    {
        int l=in(),r=in();
        work1(l,r);
    }
}
void slove2(){
    for(int len=1;len<=32;len++)
    {
        h=1,t=0;
        for(int i=1;i<=n;i++)
        {
            while(i+len-1<=n&&h<=t&&query1(q[t],len)<query1(i,len)) t--;
            while(h<=t&&q[h]<i-len+1) h++;
            q[++t]=i;
            dp2[i][len]=query1(q[h],len);
        }
    }
    m=in();
    for(int i=1;i<=m;i++)
    {
        int l=in(),r=in();
        work2(l,r);
    }
}
signed main(){
    // freopen("1.in","r",stdin);freopen("1.out","w",stdout);
    freopen("query.in","r",stdin);freopen("query.out","w",stdout);
    n=in();
    for(int i=1;i<=n;i++) a[i]=in(),sum[i]=sum[i-1]+a[i];
    if(n<=3000) slove1();
    else slove2();
    return 0;
}