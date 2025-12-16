#include<bits/stdc++.h>
#define fi first
#define se second
#define pb push_back
#define fr(i,a,b) for(int i=a;i<=b;++i)
#define fd(i,a,b) for(int i=a;i>=b;--i)
template<typename T>
void ckmax(T &x,T y){x=x>y?x:y;}
template<typename T>
void ckmin(T &x,T y){x=x<y?x:y;}
using namespace std;
using ll=long long;
using ull=unsigned ll;
using pii=pair<int,int>;
constexpr int N=1e5;
int n;
ll m;
int x[N+5];
int y[N+5];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    int val=2e9;
    fr(i,1,n)
    {
        scanf("%d%d",&x[i],&y[i]);
        ckmin(val,x[i]+y[i]);
    }
    ll ans=m/val*2;
    sort(x+1,x+1+n);
    fr(i,1,n)
    {
        if(m>=x[i])
        {
            m-=x[i];
            ckmax(ans,i+m/val*2);
        }
    }
    printf("%lld\n",ans);
    return 0;
}