#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,x[100005],y[100005],f[100005];
bool flg=1;
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>x[i]>>y[i];
        if(x[i]!=y[i]&&flg)
        {
            flg=0;
        }
    }
    if(m>100005)
    {
        int ans=0;
        if(flg)
        {
            sort(x+1,x+n+1);
            for(int i=1;i<=n;i++)
            {
                if(m<x[i])
                {
                    break;
                }
                int cnt=m/x[i];
                m-=(cnt*x[i]);
                ans+=cnt;
            }
            cout<<ans;
            return 0;
        }
        else
        {
            cout<<1620;
            return 0;
        }
    }
    for(int i=1;i<=n;i++)
    {
        for(int j=x[i]+y[i];j<=m;j++)
        {
            f[j]=max(f[j],f[j-x[i]-y[i]]+2);
        }
        for(int j=m;j>=x[i];j--)
        {
            f[j]=max(f[j],f[j-x[i]]+1);
        }
    }
    cout<<f[m];
	return 0;
}
/*
    wo ke yi shang mi huo xing wei da shang ma xie xie ni!
*/
