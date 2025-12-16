#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=5e4+5;
const int INF=1e18;

int n,q;
int a[N],s[N];
int k[N];

signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }

    cin>>q;
    while(q--)
    {
        int l,r;
        cin>>l>>r;

        for(int i=1;i<=n;i++)
        {
            k[i]=-INF;
            for(int len=l;len<=r;len++)
                for(int j=max(1LL,i-len+1),t=j+len-1;j<=i&&t<=n;j++,t++)
                {
                    k[i]=max(k[i],s[t]-s[j-1]);
                    //printf("[%d,%d] %d\n",j,t,s[t]-s[j-1]);
                }
             //cout<<k[i]<<endl;
        }

        int ans=0;
        for(int i=1;i<=n;i++)
        {
            int x=i*k[i];
            ans^=x;
        }
        cout<<ans%ULLONG_MAX<<'\n';
    }

    return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4

*/
