#include<bits/stdc++.h>
using namespace std;
int n;
vector<int> a[100100];
int pwn[1001];
int num[101];
int h[101];
void dfs(int u)
{
    h[u]=(1<<num[u]);
    for (auto v:a[u])
    {
        dfs(v);
        h[u]|=h[v];
    }
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin>>T;
    while (T--)
    {
        int m;
        cin>>n>>m;
        pwn[0]=1;
        pwn[1]=n;
        bool f=1;
        for (int i=2;i<=n;i++)
        {
            pwn[i]=pwn[i-1]*n;
            h[i]=0;
            int fa;
            cin>>fa;
            if (fa!=1) f=0;
            a[fa].push_back(i);
        }
        if (f)
        {
            cout<<n+1<<'\n';
            continue;
        }
        int ans=0;
        for (int msk=0;msk<pwn[n];msk++)
        {
            for (int i=1;i<=n;i++)
                num[i]=msk/pwn[i-1]%n;
            dfs(1);
            int s=0;
            for (int i=1;i<=n;i++)
            {
                int Mex=n;
                for (int j=0;j<n;j++)
                {
                    if (!(h[i]>>j&1))
                    {
                        Mex=j;
                        break;
                    }
                }
                s+=Mex;
            }
            ans=max(ans,s);
        }
        cout<<ans<<'\n';
    }
    return 0;
}