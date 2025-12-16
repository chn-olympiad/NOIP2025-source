//aob
#include<bits/stdc++.h>
#define int long long
#define F first
#define S second
using namespace std;
const int mod=998244353;
void fileopen(string s)
{
    freopen((s+".in").c_str(),"r",stdin);
    freopen((s+".out").c_str(),"w",stdout);
}
int c,T,a[5003],n,m;
namespace tst1_5
{
    bool check(){return c>=1&&c<=5;}
    int b[5003],ans;
    void chk()
    {
        int i,ans1=0,ans2=0;
        vector<int> v1,v2;
        vector<pair<int,int> > v;
        for(i=1;i<=n;i++)
        {
            if(b[i]==1)v1.push_back(a[i]);
            else v2.push_back(a[i]);
            v.push_back({a[i],b[i]});
            //cerr<<b[i];
        }
        //cerr<<'\n';
        sort(v1.begin(),v1.end(),greater<int>());
        sort(v2.begin(),v2.end(),greater<int>());
        sort(v.begin(),v.end(),[](pair<int,int> a,pair<int,int> b){return a.F*b.S!=b.F*a.S?a.F*b.S>b.F*a.S:a.F>b.F;});
        if(v1.size()%2!=m%2)v1.push_back(0);
        int j=i=0,m1=m,m2=m,l1=v1.size(),l2=v2.size();
        if(m1%2==1)
        {
            if(l1!=0)ans1+=v1[i],i++;
            m1--;
        }
        while(i<l1||j<l2)
        {
            //cerr<<"i="<<i<<" j="<<j<<" m1="<<m1<<'\n';
            if(m1==0)break;
            if(i<l1-1)
            {
                if(j<l2)
                {
                    if(v1[i]+v1[i+1]>v2[j])ans1+=v1[i]+v1[i+1],i+=2;
                    else ans1+=v2[j],j++;
                }
                else ans1+=v1[i]+v1[i+1],i+=2;
            }
            else
            {
                if(j<l2)ans1+=v2[j],j++;
                else{ans1+=v1[i],i++;break;}
            }
            m1-=2;
        }
        for(i=0;i<v.size();i++)
        {
            if(m2==0)break;
            if(m2>=v[i].S)m2-=v[i].S,ans2+=v[i].F;
        }
        //cerr<<"ans1="<<ans1<<" ans2="<<ans2<<'\n';
        if(ans1==ans2)ans++,ans%=mod;
        //if(ans1!=ans2){for(i=1;i<=n;i++)cerr<<b[i];cerr<<'\n';}
    }
    void dfs(int now)
    {
        if(now==n+1)
        {
            chk();
            return;
        }
        b[now]=1;
        dfs(now+1);
        b[now]=2;
        dfs(now+1);
        b[now]=0;
    }
    void slove()
    {
        int i;
        scanf("%lld%lld",&n,&m);
        for(i=1;i<=n;i++)scanf("%lld",a+i);
        ans=0,dfs(1);
        printf("%lld\n",ans);
    }
    void solve()
    {
        while(T--)slove();
    }
}
namespace tst7_9_14_15
{
    bool check(){return c>=7&&c<=9||c>=14&&c<=15;}
    int fpow(int a,int b)
    {
        if(b==0)return 1;
        int x=fpow(a,b>>1);
        if(b&1)return x*x%mod*a%mod;
        return x*x%mod;
    }
    void slove()
    {
        int i,j,maxv=-1,ans=0;
        scanf("%lld%lld",&n,&m);
        for(i=1;i<=n;i++)scanf("%lld",a+i),maxv=max(maxv,a[i]);
        for(i=1;i<=n;i++)
        {
            if(2*a[i]>maxv&&a[i]<maxv)ans++;
            for(j=1;j<=n;j++)
            {
                if(i==j)continue;
                if(2*a[i]>maxv&&a[i]+a[j]<maxv)ans++;
            }
        }
        printf("%lld\n",(fpow(2,n)-ans+mod)%mod);
    }
    void solve()
    {
        while(T--)slove();
    }
}
signed main()
{
    fileopen("sale");
    scanf("%lld%lld",&c,&T);
    if(tst1_5::check())
    {
        tst1_5::solve();
        exit(0);
    }
    if(tst7_9_14_15::check())
    {
        tst7_9_14_15::solve();
        exit(0);
    }
    return 0;
}
//iao
