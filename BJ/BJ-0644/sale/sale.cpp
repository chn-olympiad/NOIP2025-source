#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5;
const int mod=998244353;
int a[N],ans;
struct node{
    int x,w;
    double v;
}t[N],l[N];
int num1[N],num2[N];
int sum1[N];
int n,m;
bool cmp(node a,node b)
{
    if(a.v!=b.v) return a.v>b.v;
    return a.x>b.x;
}
int check(node b[])
{
    sort(t+1,t+n+1,cmp);
    int p=m;
    int cnt=0;
    for(int i=1;i<=n;i++) 
    {
        if(p>=t[i].w)
        {
            p-=t[i].w;
            cnt+=t[i].x;
        }
    }
    int cnt1=0,cnt2=0;
    for(int i=1;i<=n;i++)
    {
        if(b[i].w==1) num1[++cnt1]=b[i].x;
        else num2[++cnt2]=b[i].x;
    }
    int sum2=0;
    sort(num1+1,num1+cnt1+1,greater<int>());
    sort(num2+1,num2+cnt2+1,greater<int>());
    for(int i=1;i<=cnt1;i++) sum1[i]=sum1[i-1]+num1[i];
    int ans=0;
    for(int i=0;i<=cnt2;i++)
    {
        if(i*2>m) break;
        sum2+=num2[i];
        ans=max(ans,sum1[min(cnt1,m-i*2)]+sum2);
    }
    return (ans==cnt);
}
void dfs(int x)
{
    if(x==n+1)
    {
        for(int i=1;i<=n;i++) t[i].x=l[i].x,t[i].w=l[i].w,t[i].v=l[i].v;
        ans+=check(t);
        return ;
    }
    l[x].x=a[x],l[x].w=1,l[x].v=a[x];dfs(x+1);
    l[x].x=a[x],l[x].w=2,l[x].v=1.0*a[x]/2;dfs(x+1);
}
int qpow(int n,int m)
{
    int ans=1;
    while(m)
    {
        if(m&1) ans=ans*n%mod;
        m>>=1;
        n=n*n%mod;
    }
    return ans;
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,q;
    cin>>c>>q;
    while(q--)
    {
        ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>a[i];
        if(c<=5)
        {
            dfs(1);
            cout<<ans<<endl;
        }
        else if(c>=7&&c<=9)
        {
            int ans=qpow(2,n);
            for(int i=1;i<=n;i++)
            {
                int cnt1=0,cnt2=0,cnt3=0;
                double p1=1.0*a[i]/2;
                for(int j=1;j<=n;j++)
                {
                    if(i==j) continue;
                    double p2=1.0*a[j]/2;
                    if(p1>a[j]) cnt2++;
                    else if(p1<p2&&j<i) cnt3++;
                    else cnt1++;
                }
                if(cnt3>=2||cnt2==n) continue;
                if(cnt3==1) ans=(ans-qpow(2,cnt2)+mod)%mod;
                else ans=(ans-cnt1*qpow(2,cnt2)%mod+mod)%mod;
            }
            cout<<ans<<endl;
        }
        else if(c==18||c==16) cout<<qpow(2,n)<<endl;
        else if(c==17)
        {
            int ans=qpow(2,n);
            for(int i=1;i<=n;i++)
            {
                for(int j=1;j<=n;j++)
                {
                    if(j==i) t[j].x=a[j],t[j].w=1,t[j].v=a[j];
                    else t[j].x=a[j],t[j].w=2,t[j].v=1.0*a[j]/2;
                }
                if(!check(t)) ans=(ans-1+mod)%mod;
            }
            cout<<ans<<endl;
        }
    }
    return 0;
}