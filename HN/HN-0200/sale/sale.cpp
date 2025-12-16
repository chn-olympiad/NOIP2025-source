#include<bits/stdc++.h>
#define N 50005
#define int long long
using namespace std;
int n,m,c,t;
const int mod=998244353;
int read()
{
    int k=0,f=1;
    char c=getchar();
    while(c<'0' || c>'9'){
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c>='0' && c<='9'){
        k=k*10+c-'0';
        c=getchar();
    }
    return k*f;
}
int a[N],w[N];
struct node
{
    double sal;
    int yj,w,id;
}tmp[N],tmp2[N];
// int dp[N][N];
bool cmpsal(node a,node b)
{
    if(a.sal==b.sal) return a.yj>b.yj;
    if(a.sal==b.sal&&a.yj==b.yj) return a.id<b.id;
    return a.sal>b.sal;
}
bool cmp(node a,node b)
{
    return a.sal>b.sal;
}
int b[N];
bool ck()
{
    for(int i=1;i<=n;++i) tmp[i].sal=1.0*a[i]/(1.0*w[i]),tmp[i].yj=a[i],tmp[i].id=i;
    sort(tmp+1,tmp+n+1,cmpsal);
    for(int i=0;i<=m;++i) b[i]=0;
    // sort(tmp2+1,tmp2+n+1,cmpsal);
    int res1=m,res2=m,ans1=0;
    for(int i=1;i<=n;++i){
        for(int j=m;j>=w[tmp2[i].id];--j){
            b[j]=max(b[j],b[j-w[tmp2[i].id]]+tmp2[i].yj);
        }
    }
    for(int i=1;i<=n;++i){
        if(res1>=w[tmp[i].id]){
            res1-=w[tmp[i].id];
            ans1+=tmp[i].yj;
        }
    } 
    // for(int i=1;i<=n;++i) cout<<w[i]<<" ";
    // cout<<"\n";
    // cout<<"ans1="<<ans1<<" ans2="<<ans2<<"\n";
    if(ans1<b[m]) return 0;
    return 1;
}
int ans=0;
void dfs(int cnt)
{
    if(cnt==n+1){
        if(ck()) ++ans;
        return ;
    }
    w[cnt]=1;
    dfs(cnt+1);
    w[cnt]=2;
    dfs(cnt+1);
}
int qpow(int a,int b)
{
    int ans=1;
    while(b){
        if(b&1) ans=ans*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return ans;
}
// int main()
signed main()
{
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    c=read(),t=read();
    while(t--){
        n=read(),m=read();
        for(int i=1;i<=n;++i){
            a[i]=read();
        }
        for(int i=1;i<=n;++i) tmp2[i].sal=a[i],tmp2[i].yj=a[i],tmp2[i].id=i;
       if(n<=10){
            dfs(1);
            cout<<ans<<"\n";
            ans=0;
            continue;
       }
        if(m==2){
            cout<<(qpow(2,n)-n*n+mod)%mod<<"\n";
        }
        else if(m==2*n-1){
            cout<<(qpow(2,n)-1+mod)%mod<<"\n";
        }
        else if(m==2*n-2){
            cout<<(qpow(2,n)-n-1+mod)%mod<<"\n";
        }
        else cout<<qpow(2,n)<<"\n";
    }
    return 0;
}
/*
0 1
5 4
277416273 378145524 368847035 333101455 368847035
*/