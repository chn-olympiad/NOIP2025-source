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
using ull=unsigned long long;
using pii=pair<int,int>;
constexpr int N=5e4;
int n;
ll a[N+5];
int q;
ll mx[N+5];
priority_queue<pair<ll,int>>que;
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    fr(i,1,n) scanf("%lld",&a[i]),a[i]+=a[i-1];
    scanf("%d",&q);
    while(q--)
    {
        int l,r;
        scanf("%d%d",&l,&r);
        fr(i,1,n) mx[i]=-1e18;
        fr(len,l,r)
        {
            fr(st,1,n)
            {
                if(st+len-1<=n) que.push({a[st+len-1]-a[st-1],st});
                while(que.size()&&que.top().se+len-1<st) que.pop();
                ckmax(mx[st],que.top().fi);
            }
            while(que.size()) que.pop();
        }
        ull ans=0;
        fr(i,1,n) ans^=(ull)i*mx[i];
        printf("%llu\n",ans);
    }
    return 0;
}