#include<bits/stdc++.h>
using namespace std;
const int N=370;
int f[N][N][N];
int n,m;
int p[N];
int siz[N];
vector<int> a[N];
int tmp[N][N];
void Max(int& x,int y){x=max(x,y);}
void run()
{
    cin>>n>>m;
    for(int i=0;i<=n;i++) a[i].clear(),siz[i]=0;
    for(int i=2;i<=n;i++) cin>>p[i],a[p[i]].push_back(i);
    for(int i=n;i;i--)
        siz[i]++,siz[p[i]]+=siz[i];
    for(int i=n;i;i--)
    {
        for(int j=0;j<=siz[i];j++)
            for(int k=0;k<=siz[i];k++)
                f[i][j][k]=-1e9;
        f[i][1][0]=1,f[i][0][1]=0;
        if(a[i].empty()) continue;
        int sz=1;
        for(int to:a[i])
        {
            for(int j=0;j<=sz;j++)
                for(int k=0;k<=sz;k++)
                    tmp[j][k]=f[i][j][k],f[i][j][k]=-1e9;
            for(int j1=0;j1<=sz;j1++)
                for(int k1=0;k1<=sz;k1++)
                    for(int j2=0;j2<=siz[to];j2++)
                        for(int k2=0;k2<=siz[to];k2++)
                            Max(f[i][max(j1,j2)][k1+k2],tmp[j1][k1]+f[to][j2][k2]);
            sz+=siz[to];
        }
        for(int k=sz;k;k--)
            for(int j=0;j<=sz;j++)
                Max(f[i][j+1][k-1],f[i][j][k]);
        for(int j=0;j<=sz;j++)
            for(int k=0;k<=sz;k++)
                f[i][j][k]+=j;
    }
    int ans=0;
    for(int j=0;j<=n;j++)
        for(int k=0;k<=n;k++)
            Max(ans,f[1][j][k]);
    cout<<ans<<'\n';
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int t;
    cin>>t;
    while(t--) run();
    return 0;
}