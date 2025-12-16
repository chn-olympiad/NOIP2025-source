#include <bits/stdc++.h>
using namespace std;
const int maxn=8005;
int t,n,m,p[maxn],a[maxn],dep[maxn],max_dep,cnt[maxn],grp[maxn];
int pt[7005][maxn],ans,maxnum;
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--)
    {
        ans=0,maxnum=0,max_dep=0;
        memset(grp,0,sizeof(grp));
        memset(cnt,0,sizeof(cnt));
        cin>>n>>m;
        dep[1]=0;
        for(int i=2;i<=n;i++)
        {
            cin>>p[i];
            dep[i]=dep[p[i]]+1;
            max_dep=max(max_dep,dep[i]);
        }
        for(int i=2;i<=n;i++)
        {
            for(int j=max_dep;j>=0;j--)
            {
                if(dep[i]==j)
                {
                    pt[j][++cnt[j]]=i;
                }
            }
        }
        for(int j=1;j<=cnt[max_dep];j++)
        {
            grp[p[pt[max_dep][j]]]++;
        }
        for(int i=1;i<=cnt[max_dep-1];i++)
        {
            ans+=grp[pt[max_dep-1][i]]?1:0;
            ans+=grp[pt[max_dep-1][i]]+1;
            maxnum=max(maxnum,grp[pt[max_dep-1][i]]);
        }
        for(int i=max_dep-1;i>=0;i--)
        {
            for(int j=1;j<=cnt[i];j++)
            {
                a[pt[max_dep-1][j]]=grp[pt[max_dep-1][j]];
                a[p[pt[i][j]]]=max(a[pt[i][j]]+1,a[p[pt[i][j]]]);
            }
        }
        for(int i=1;i<=n;i++)
        ans+=(dep[i]==max_dep||dep[i]==max_dep-1)?0:a[i]+1;
        cout<<ans<<endl;
    }
    return 0;
}
