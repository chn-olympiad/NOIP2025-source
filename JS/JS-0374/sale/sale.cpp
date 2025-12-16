#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAXN=5000+10;
const int MOD=998244353;
int c,t,n,ch[MAXN];
ll m,a[MAXN],ans,ans2,ans114514;
struct item
{
    float xjb;
    ll yj;
};
ll quik(ll x)
{
    ll base=2,summ=1;
    while(x)
    {
        if(x&1)
        {
            summ*=base;
        }
        base*=base;
        x=x>>1;
        summ%=MOD;
        base%=MOD;
    }
    return summ;

}
bool cmp(item a,item b)
{
    if(a.xjb!=b.xjb)
    {
        return a.xjb>b.xjb;
    }else
    {
        return a.yj>b.yj;
    }
}
void dfs2(int pos,ll ans22,int ye)
{
    //cout<<pos<<' '<<ans22<<'\n';
    if(pos==n)
    {
        ans2=max(ans22,ans2);
        //cout<<"&"<<ans22<<" "<<ans2<<'\n';
        return;
    }
    if(ye>=ch[pos+1])
    {
        dfs2(pos+1,ans22+a[pos+1],ye-ch[pos+1]);
    }
    dfs2(pos+1,ans22,ye);
}
void dfs(int pos)
{
    if(pos!=n)
    {
        ch[pos+1]=1;
        dfs(pos+1);
        ch[pos+1]=2;
        dfs(pos+1);
        return;
    }
    vector<item> v;
    for(int i=1;i<=n;i++)
    {
        v.push_back({(float)a[i]/(float)ch[i],a[i]});
    }
    sort(v.begin(),v.end(),cmp);
    ll nm=m,ans1=0;
    for(auto i:v)
    {
        if(nm<=0) break;
        if(nm>=((float)i.yj/(float)i.xjb))
        {
            nm-=((float)i.yj/(float)i.xjb);
            ans1+=i.yj;
        }
    }
    ans2=0;
    dfs2(0,0,m);
    //cout<<ans2<<'\n';
    if(ans2==ans1) ans++;
    ans%=MOD;
    //cout<<"*"<<ans1<<" "<<ans2<<'\n';
}
int main()
{
    ios::sync_with_stdio();
    cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        if(c==18)
        {
            cout<<quik(n)<<'\n';
            continue;
        }
        dfs(0);
        cout<<ans<<'\n';
    }
    return 0;
}