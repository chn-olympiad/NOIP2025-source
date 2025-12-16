#include<bits/stdc++.h>
using namespace std;
#define fileio
#define IOS
void ___()
{
#ifdef fileio
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
#endif
#ifdef IOS
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    #define endl '\n'
#endif
}
#define ll long long
const int _mxn=5e4+5;
int n;
ll a[_mxn],s[_mxn];
int main()
{
    ___();
    cin>>n;
    for(int i=1;i<=n;i++)
        cin>>a[i],s[i]=s[i-1]+a[i];
    int q;
    cin>>q;
    while(q--)
    {
        int L,R;
        cin>>L>>R;
        unsigned ll ans=0;
        for(int qi=1;qi<=n;qi++)
        {
            ll ki=-1e18;
            for(int len=L;len<=R;len++)
            {
                for(int l=max(qi-len+1,1);l+len-1<=n&&l<=qi;l++)
                {
                    int r=l+len-1;
                    ki=max(ki,s[r]-s[l-1]);
                }
            }
            ans^=(unsigned ll)qi*(unsigned ll)ki;
        }
        cout<<ans<<endl;
    }
    return 0;
}