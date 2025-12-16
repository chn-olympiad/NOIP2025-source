#include<bits/stdc++.h>
using namespace std;
const int N=8005;
vector<int> a[N];
int h[N],mx[N],f[N],ans,sz[N];
void init(int c,int f)
{
    h[c]=h[f]+1;
    mx[c]=h[c];
    int i;
    for(i=0;i<a[c].size();i++)
    {
        init(a[c][i],c);
        mx[c]=max(mx[c],mx[a[c][i]]);
        sz[c]+=sz[a[c][i]]+1;
    }
}
void dfs(int c)
{
    int i=0;
    if(!a[c].size())
    {
        f[c]=0;
        ans+=1;
        return ;
    }
    if(mx[c]==h[c]+1)
    {
        f[c]=sz[c];
        ans+=sz[c]+2;
        return ;
    }
    int mx=0;
    for(i=0;i<a[c].size();i++)
    {
        dfs(a[c][i]);
        mx=max(mx,f[a[c][i]]);
    }
    f[c]=mx+1;
    ans+=mx+2;
}
int tot;
bool dfs2(int c)
{
    int i=0;
    if(a[c].size()==0)
    {
        f[c]=tot;
        tot++;
        ans+=(f[c]==0);
        return f[c]==0;
    }
    int mx=0;
    int fl=0;
    for(i=0;i<a[c].size();i++)
    {
        fl|=dfs2(a[c][i]);
    }
    f[c]=tot;
    ans+=(tot+1)*fl;
    // cerr<<c<<" "<<fl<<" "<<tot<<"\n";
    tot++;
    return fl;
}
bool cmp(int x,int y)
{
    if(mx[x]!=mx[y])
    return mx[x]>mx[y];
    return sz[x]>sz[y];
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int i,j,k,n,m,l,r,x,y,s=0,o,T;
    cin>>T;
    while(T--)
    {
        cin>>n>>m;
        ans=0;
        for(i=1;i<=n;i++)
        {
            a[i].clear();
            f[i]=sz[i]=mx[i]=h[i]=0;
        }
        for(i=2;i<=n;i++)
        {
            cin>>x;
            a[x].push_back(i);
        }
        h[0]=-1;
        init(1,0);
        dfs(1);
        s=ans;
        ans=0;
        tot=0;
        for(i=1;i<=n;i++)
        {
            f[i]=0;
            sort(a[i].begin(),a[i].end(),cmp);
        }
        dfs2(1);
        cout<<max(s,ans)<<"\n";
        // cerr<<"!!!\n";
    }
    return 0;
}