#include<bits/stdc++.h>
#define ll long long
#define lll __int128
#define ull unsigned long long
using namespace std;
const int N=5e4+5;
const lll mod=LLONG_MAX*2+2;

int n,q;
ll a[N],sum[N];
inline lll read()
{
    lll x=0;
    int fh=1;
    char ch=getchar();
    for(;!isdigit(ch);ch=getchar())
        if(ch=='-') fh=-1;
    for(;isdigit(ch);ch=getchar())
        x=x*10+ch-'0';
    return x*fh;
}
inline void write(lll x)
{
    if(x<0) putchar('-'),x=-x;
    if(x>9) write(x/10);
    putchar(x%10+'0');
}
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)
        a[i]=read(),sum[i]=sum[i-1]+a[i];
    cin>>q;
    while(q--)
    {
        ll ans=0;
        int L,R;
        cin>>L>>R;
        for(int i=1;i<=n;i++)
        {
            ll k=0;
            for(int len=L;len<=R;len++)
            {
                for(int l=1;l+len-1<=n;l++)
                {
                    int r=l+len-1;
                    if(l<=i&&i<=r)
                        k=max(k,sum[r]-sum[l-1]);
                }
            }
            ans^=i*k;
        }
        cout<<ans<<endl;
    }
    return 0;
}