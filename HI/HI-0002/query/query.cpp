#include <bits/stdc++.h>
#define _F(x,y,z) for(int x=y;x<=z;x++)
#define F_(x,y,z) for(int x=y;x>=z;x--)
#define TF(x,y,z) for(int x=head[y],z;x;x=nex[x])

using namespace std;

typedef long long ll;
typedef pair<int,int> pii;
typedef const int ci;
typedef double dou;

ci maxn=2e6+10;// 记得计算内存
ll n,a[maxn],mp[3010][3010],s[maxn],q;

void work()
{
    scanf("%lld",&n);
    _F(i,1,n)
        scanf("%lld",&a[i]),s[i]=s[i-1]+a[i];
    memset(mp,0x80,sizeof mp);
    _F(l,1,n)
    {
        _F(r,l,n)
        {
            _F(i,l,r)
            {
                mp[i][r-l+1]=max(mp[i][r-l+1],s[r]-s[l-1]);
            }
        }
    }
    scanf("%lld",&q);
    while(q--)
    {
        ll L,R,ans=0;
        scanf("%lld%lld",&L,&R);
        _F(i,1,n)
        {
            ll mx=LONG_LONG_MIN;
            _F(j,L,R)
                mx=max(mx,mp[i][j]);
            // printf("%lld ",mx);
            ans^=((unsigned long long)mx)*(unsigned long long)i;
        } 
        printf("%llu\n",ans);
    }
}
int main()//记得检查freopen
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    // int t,c;
    // scanf("%d",&t);
    // while(t--)
        work();
    return 0;
}
//果断一点，相信自己，你就是对的