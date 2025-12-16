#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin.tie(0),cout.tie(0);
    ios::sync_with_stdio(false);
    long long c,T,n,m,a[5005],ans=0;

        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        sort(a+1,a+n+1);
        for(int i=1;i<=n;i++)
        {
            for(int j=i+1;j<=n;j++)
            {

                if(a[j]<a[i]*2)
                ans++;
                if(a[j]==a[j-1])
                    ans/2;
            }
        }
        int ou=n-ans,p=1;
        for(int j=1;j<=ou;j++)
            p=p*j;
            for(int i=1;i<=n;i++)
        cout<<0<<endl;


    //cout<<(1<<c);
    return 0;
}
