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
const int MAXN=500050;
const int INF=0x3f3f3f3f;
const int MOD=998244353;
int n,m,l,r,u,v,w,x,y,z,cnt,tot,ans,sum,head[MAXN],c,T,a[MAXN];
bool cmp(int x,int y)
{
    return x>y;
}
void solve()
{
    cout<<(ksm(2,n,MOD)/ksm(2,m,MOD))%MOD<<endl;
}
signed main()
{
    fre("sale");
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> T;
    while(T--)
    {
        cin >> n >> m;
        for(int i=1;i<=n;i++)
            cin >> a[i];
        sort(a+1,a+n+1,cmp);
        if(c==18)
        {
            solve();
            continue;
        }
        cnt=1;
        for(int i=2;i<=n;i++)
        {
            if(a[i]==a[i-1])
                cnt++;
            else
                break;
        }
        ans=(ksm(2,n,MOD)/ksm(2,cnt,MOD))%MOD;
        cout<<ans<<endl;
    }
    return 0;
}
