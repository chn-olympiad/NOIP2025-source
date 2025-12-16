#include<bits/stdc++.h>
using namespace std;
/*

*/
struct FSI{
    template<typename T>
    FSI& operator >> (T &res){
        res=0;T f=1;char ch=getchar();
        while (!isdigit(ch)){if (ch=='-') f=-1;ch=getchar();}
        while (isdigit(ch)){res=res*10+ch-'0';ch=getchar();}
        res*=f;
        return *this;
    }
}scan;
typedef long long ll;
typedef unsigned long long ull;
const int N=5e4+10;
const ll inf=2e18+10;
ll n,q,i,j,k,l,r;
ll s[N];
ll st[N],tp;
ll a[N];
ll ans[N];
ll pre[N];
ll ma;
ull sum;
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scan>>n;
    for (i=1;i<=n;i++) scan>>a[i];
    for (i=1;i<=n;i++) s[i]=s[i-1]+a[i];
    scan>>q;
    while (q--)
    {
        scan>>l>>r;
        for (i=1;i<=n;i++) ans[i]=-inf;
        for (i=1;i<=n-l+1;i++)
        {
            tp=0;
            ma=-inf;
            for (j=i+l-1;j<=i+r-1&&j<=n;j++)
            {
                while (tp&&s[st[tp]]<=s[j]) tp--;
                if (tp) pre[j]=st[tp];
                else pre[j]=i+l-2;
                st[++tp]=j;
            }
            for (j=min(n,i+r-1);j>=i+l-1;j--)
            {
                if (ma>s[j]) continue;
                for (k=pre[j]+1;k<=j;k++) ans[k]=max(ans[k],s[j]-s[i-1]);
                ma=max(ma,s[j]);
            }
        }
        sum=0;
        for (i=1;i<=n;i++) sum+=i*ans[i];
        printf("%llu\n",sum);
    }
    return 0;
}