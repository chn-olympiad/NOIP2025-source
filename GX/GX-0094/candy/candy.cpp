#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define endll " "
#define fre(x) freopen(x".in","r",stdin);freopen(x".out","w",stdout);
#define pii pair<int,int>
#define pb push_back
#define eb emplace_back
#define fi first
#define se second
using namespace std;
int min(int x,int y){return x<y?x:y;}
int max(int x,int y){return x>y?x:y;}
int gcd(int x,int y){return y==0?x:gcd(y,x%y);}
int lcm(int x,int y){return x/gcd(x,y)*y;}
int ksm(int x,int m,int mod)
{
    int res=1,bas=x%mod;
    while(m)
    {
        if(m&1)
            res=(res*bas)%mod;
        bas=(bas*bas)%mod;
        m >>= 1;
    }
    return res;
}
mt19937_64 rnd(chrono::system_clock::now().time_since_epoch().count());
const int MAXN=100050;
const int INF=0x3f3f3f3f3f3f3f3f;
const int MOD=998244353;
int n,m,l,r,u,v,w,x,y,z,cnt,tot,ans,sum,head[MAXN],mx=INF,idx,tim;
bool vis[MAXN],flag;
struct lane
{
    int a,b,cnt;
}t[MAXN];
bool cmp(lane a,lane b)
{
    return a.a<b.a;
}
priority_queue<vector<pii>,vector<pii>,greater<>> q;
void solve()
{
    while(m>0)
    {
        m-=q.top().fi;
        if(m<0)
            break;
        int id=q.top().se;
        q.pop();
        t[id].cnt++;
        if(t[id].cnt%2==1)
            q.push({t[id].b,id});
        else
            q.push({t[id].a,id});
        ans++;
    }
}
void A()
{
    ans=m/t[1].a;
    cout<<ans;
}
signed main()
{
    fre("candy");
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >>n >> m;
    for(int i=1;i<=n;i++)
    {
        cin >> t[i].a >> t[i].b;
        if(t[i].a!=t[i].b)
            flag=1;
    }
    sort(t+1,t+n+1,cmp);
    if(flag==0)
    {
        A();
        return 0;
    }
    for(int i=n;i>=1;i--)
    {
        mx=min(mx,t[i].a+t[i].b);
        if(mx==t[i].a+t[i].b)
            idx=i;
    }
    for(int i=1;i<=n;i+=2)
    {
        if(t[i].a+t[i+1].a<=mx)
        {
            tot+=2;
            m-=(t[i].a+t[i+1].a);
            vis[i]=1;
            vis[i+1]=1;
        }
        else
            break;
    }
    cnt=m/mx;
    tot+=cnt*2;
    m-=mx*cnt;
    ans=tot;
    for(int i=1;i<=n;i++)
    {
        if(vis[i]==1)
        {
            q.push({t[i].b,i});
            t[i].cnt++;
        }
        else
            q.push({t[i].a,i});
    }
    solve();
    cout<<ans;
    return 0;
}
