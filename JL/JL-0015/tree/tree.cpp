
#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,c,t,ans=0;
struct Point
{
    int deep,fa,base,qq;
    int f[12000];
    vector<int> son;
}poi[12000];
bool cmp(int a,int b)
{
    return poi[a].son.size()>poi[b].son.size();
}
void DFS1(int p,int dep)
{
    poi[p].deep=dep;
    //cout<<"@"<<p<<":"<<poi[p].deep<<endl;
    for(auto ss:poi[p].son)
    {
        DFS1(ss,dep+1);
    }
    sort(poi[p].son.begin(),poi[p].son.end(),cmp);
}

void DFS2(int p,int typ)
{
    //cout<<p<<" "<<typ<<endl;
    if(poi[p].son.size()==0)
    {
        poi[p].f[0]=1;
        poi[p].f[1]=0;
        if(typ==2)  ans+=max((long long)1,(poi[p].deep-1)*(1)),poi[poi[p].fa].qq+=max((long long)1,(poi[p].deep-1)*(1));
        poi[p].base=0;
        return ;
    }
    for(auto ss:poi[p].son)
    {
        if(ss==poi[p].son[0])   DFS2(ss,1);
        else    DFS2(ss,2);
    }
    Point ls=poi[poi[p].son[0]];
        poi[p].base=ls.base+1;
    //ans+=poi[p].base+1;

    //cout<<p<<" ans="<<ans<<endl;
    //cout<<p<<" base="<<poi[p].base<<endl;
    poi[p].f[0]=ls.f[0]+poi[p].base+1;//cout<<0<<"--"<<poi[p].f[0]<<endl;
    for(int k=1;k<=n;k++)
    {
        poi[p].f[k]=max(ls.f[k]+poi[p].base+1,ls.f[k-1]-poi[p].qq);
        //if(poi[p].f[k]>0)   cout<<k<<"--"<<poi[p].f[k]<<endl;
    }
    if(typ==2)
    {
        int nans=0;
        for(int i=0;i<=n;i++)
        {
            nans=max(nans,(poi[p].deep-1)*(i)+poi[p].f[i]);
        }
        //cout<<" nans="<<nans<<endl;
        ans+=nans;
    }
}
signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>t;
while(t--)
{
    ans=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++)poi[i].son.clear();
    for(int i=2;i<=n;i++)
    {
        int x;
        cin>>x;
        poi[i].fa=x;
        poi[x].son.push_back(i);
        for(int j=0;j<=n;j++)
            poi[i].f[j]=-INT_MAX;
    }
    DFS1(1,1);
    DFS2(1,2);
    cout<<ans<<"\n";
}
    return 0;
}
