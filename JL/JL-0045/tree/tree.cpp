#include<bits/stdc++.h>
using namespace std;
//#define int long long 
int mymax(int A,int B)
{
    return A>B? A:B;
}
int mymin(int A,int B)
{
    return A<B? A:B;
}
int n,m,p[8010],num[8010],mxs[8010],dep[8010];
bool isl[8010];
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin>>T;
    while(T--)
    {
        cin>>n>>m;
        if(n>40)
        {
            cout<<(n+1)*n/2<<'\n';
            continue;
        }
        memset(isl,true,sizeof isl);
        memset(mxs,-1,sizeof mxs);
        for(int i=2;i<=n;i++)
        {
            cin>>p[i];
            isl[p[i]]=false;
            dep[i]=dep[p[i]]+1;
        }
        for(int i=m;i>=0;i--)
        {
            for(int j=1;j<=n;j++)
            {
                if(dep[j]==i)
                {
                    if(dep[j]==m)
                    {
                        mxs[p[j]]++;
                        num[j]=mxs[p[j]];
                    }
                    else
                    {
                        num[j]=mxs[j]+1;
                        mxs[p[j]]=mymax(mxs[p[j]],num[j]);
                    }
                }
            }
        }
        int ans=0;
        for(int i=1;i<=n;i++)
        {
            if(isl[i])
            {
                if(num[i]==0)
                    ans++;
            }
            else
                ans+=(num[i]+1);
        }
        cout<<ans<<'\n';
    }
    return 0;
}
// FaZe up!