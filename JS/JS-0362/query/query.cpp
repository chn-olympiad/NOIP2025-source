#include <bits/stdc++.h>
#define ll long long
#define fir first
#define sec second
#define pb push_back
#define mp make_pair
#define endl "\n"
using namespace std;
ll n,a[50005],q,li,ri,res,ss[50005];
unsigned ll ans;
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        ss[i]=ss[i-1]+a[i];
    }
    cin>>q;
    while(q--)
    {
        cin>>li>>ri;
        for(int i=1;i<=n;i++)
        {
            res=-1e17;
            for(int len=li;len<=ri;len++)
            {
                for(int l=1;l<=n;l++)
                {
                    ll r=l+len-1;
                    if(i<l||i>r) continue;
                    res=max(res,ss[r]-ss[l-1]);
                }
            }
            //cout<<res<<" ";
            if(i==1)
            {
                ans=(unsigned ll)(res*i);
            }
            else
            {
                ans^=(unsigned ll)(i*res);
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}