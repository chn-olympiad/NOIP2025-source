#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const ll N=3000+10;
const ll inf=3e15;
ll n,m;
ll a[N],s[N];
ll l[N],r[N],o[N],res[N][N],ans[N];
ll q[N],fr,ba;
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(ll i=1;i<=n;i++)
    {
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }
    cin>>m;
    for(ll i=1;i<=m;i++)
        cin>>l[i]>>r[i];
    for(ll len=1;len<=n;len++)
    {
        for(ll i=1;i<=n;i++)
        {
            if(i+len-1<=n)
                o[i]=s[i+len-1]-s[i-1];
            else
                o[i]=0;
        }
        fr=1;ba=0;
        for(ll i=1;i<=n;i++)
        {
            while(fr<=ba && q[fr]<i-len+1) fr++;
            while(fr<=ba && o[q[ba]]<o[i]) ba--;
            q[++ba]=i;
            res[len][i]=q[fr];
        }
    }
    for(ll i=1;i<=m;i++)
    {
        for(ll j=1;j<=n;j++)
            ans[j]=-inf;
        for(ll j=l[i];j<=r[i];j++)
        {
            for(ll k=1;k<=n;k++)
                ans[k]=max(ans[k],res[j][k]);
        }
        ull aanss=0;
        for(ll j=1;j<=n;j++)
            aanss^=(ull)ans[j]*j;
        cout<<aanss<<endl;
    }
    return 0;
}