#include <bits/stdc++.h>
#define ull unsigned long long
using namespace std;
const int N=50005;
int n,q;
int a[N],s[N];
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++)
        cin>>a[i],s[i]=s[i-1]+a[i];
    cin>>q;
    while(q--)
    {
        int L,R;
        ull ans=0;
        cin>>L>>R;
        for(int i=1;i<=n;i++)
        {
            int res=-INT_MAX;
            for(int l=1;l<=i;l++)
                for(int r=i;r<=n;r++)
                    if(r-l+1>=L && r-l+1<=R)
                        res=max(res,s[r]-s[l-1]);
            ans^=((ull)i*(ull)res);
        }
        cout<<ans<<'\n';

    }
    return 0;
}
