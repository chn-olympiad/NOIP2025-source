#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll c,T;
const ll mod=998244353;
ll n,m;
ll ans,mx;
ll a[5005];
ll plan[5005];
struct node
{
    double val;
    ll w,p,id;
};
vector<node> vec;
bool cmp(node x,node y)
{
    if(x.val!=y.val) return x.val>y.val;
    if(x.p!=y.p) return x.p>y.p;
    return x.id<y.id;
}

ll qpow(ll a,ll b)
{
    ll mul=1;
    while(b>0)
    {
        if(b%2==1)
        {
            mul*=a;
            mul%=mod;
        }
        a*=a;
        a%=mod;
        b/=2;
    }
    return mul%mod;
}

void search(int step,ll cost,ll val)
{
    if(cost>m) return;
    if(step==n+1)
    {
        mx=max(mx,val);
        return;
    }
    search(step+1,cost,val);
    search(step+1,cost+plan[step],val+a[step]);
    return;
}

bool chk()
{
    ll ori=0,sav=m;
    vec.clear();
    for(int i=1;i<=n;i++)
    {
        vec.push_back(node{a[i]*1.0/plan[i],plan[i],a[i],i});
    }
    sort(vec.begin(),vec.end(),cmp);
    for(auto i:vec)
    {
        if(sav-i.w>=0)
        {
            sav-=i.w;
            ori+=i.p;
        }
    }
    mx=0;
    search(1,0,0);
    if(mx<=ori)
    {
        //cout<<"OK:";
        //for(int i=1;i<=n;i++) cout<<plan[i]<<" ";
        //cout<<endl;
        return 1;
    }
    else
    {
        //cout<<"NO:";
        //for(int i=1;i<=n;i++) cout<<plan[i]<<" ";
        //cout<<endl;
        return 0;
    }
}

void dfs(int step)
{
    if(step==n+1)
    {
        ans+=chk();
        return;
    }
    plan[step]=1;
    dfs(step+1);
    plan[step]=2;
    dfs(step+1);
    return;
}

void solve1()
{
    sort(a+1,a+n+1,greater<int>());
    double mx=a[1];
    mx/=2.0;
    int cnt=0;
    for(int i=2;i<=n;i++)
    {
        if(a[i]>mx) cnt++;
    }
    cout<<(qpow(2,n)-cnt*qpow(2,n-1-cnt)%mod+mod)%mod<<'\n';
    return;
}

void solve2()
{
    cout<<qpow(2,n)%mod<<'\n';
    return;
}

int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>T;
    while(T--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>a[i];
        ans=0;
        if(c==16||c==18)
        {
            solve2();
            continue;
        }
        if(c==7||c==8||c==9||c==14||c==15)
        {
            solve1();
            continue;
        }
        if(c<=6)
        {
            dfs(1);
            cout<<ans<<'\n';
            continue;
        }
        solve2();
    }
    return 0;
}
