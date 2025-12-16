#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+5;
#define F(i,l,r) for(int i = l;i<=r;i++)
#define LL long long
#define ull unsigned long long
int n,a[N],l,r,q;
LL s[N],k[N],kk[N][35];
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin>>n;
    if(n <= 3e4)
    {
        for(int i = 1;i<=n;i++)
        {
            cin>>a[i];
            s[i] = s[i-1]+a[i];
        }
        cin>>q;
        for(int t = 1;t<=q;t++)
        {
            cin>>l>>r;
            memset(k,-0x3f,sizeof k);
            for(int len = l;len<=r;len++)
            {
                for(int i = 1;i<=n;i++)
                {
                    int le = max(1,i-len+1);
                    for(int j = le;j<=i;j++)
                    {
                        if(j+len-1>n) break;
                        k[i] = max(k[i],s[j+len-1]-s[j-1]);
                    }
                }
            }
            ull res = 0;
            for(ull i = 1;i<=n;i++) res = res^(i*k[i]);
            cout << res << '\n';
        }
    }
    else
    {
        for(int i = 1;i<=n;i++)
        {
            cin>>a[i];
            s[i] = s[i-1]+a[i];
        }
        memset(kk,-0x3f,sizeof kk);
        for(int len = 1;len<=32;len++)
        {
            for(int i = 1;i<=n;i++)
            {
                int le = max(1,i-len+1);
                for(int j = le;j<=i;j++)
                {
                    if(j+len-1>n) break;
                    kk[i][len] = max(kk[i][len],s[j+len-1]-s[j-1]);
                }
            }
        }
        cin>>q;
        while(q--)
        {
            cin>>l>>r;
            ull res = 0;
            for(int i = 1;i<=n;i++)
            {
                LL mx = -1e18;
                for(int j = l;j<=r;j++)
                    mx = max(mx,kk[i][j]);
                res = res^(i*mx);
            }
            cout << res << '\n';
        }
    }
    return 0;
}