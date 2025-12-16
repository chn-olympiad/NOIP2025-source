#include<bits/stdc++.h>
using namespace std;
vector<int> dw[8005];
int value[8005],a[8005],w[8005],nth;
int dfs1(int now,int operation)
{
    int cnt=0;
    for(auto s:dw[now])
        cnt+=dfs1(s,operation);
    cnt+=value[now];
    if(operation==1) value[now]=0;
    return cnt;
}
int dfs(int now,int upweight,int carriage)
{
    int def=0,hevs=-1;
    for(auto s:dw[now])
        if(w[s]>def) def=w[s],hevs=s; //H type
    for(auto s:dw[now])
    {
        if(s==hevs) continue;
        else if(w[s]<=upweight) carriage+=w[s];
        else
        {
            value[s]=dfs(s,0,1);
            if(dfs1(s,0)<=upweight*w[s])
                {int nth=dfs1(s,1); carriage+=w[s];}
        }
    }
    if(hevs!=-1)
    {
        dfs(hevs,upweight+1,1);
        return value[now]=carriage+def;
    }
    else {return value[now]=1;}
}
void dfs0(int now,int weight)
{
    for(auto s:dw[now])
        dfs0(s,1),weight+=w[s];
    w[now]=weight;
}
int main()
{
    ios_base::sync_with_stdio(false);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t,n,m; cin>>t;
    while(t--)
    {
        memset(a,0,sizeof(a));
        memset(value,0,sizeof(value));
        memset(w,0,sizeof(w));
        cin>>n>>m;
        for(int i=1;i<=n;i++) dw[i].clear();
        for(int i=2;i<=n;i++) cin>>a[i],dw[a[i]].push_back(i);
        dfs0(1,1);
        int cnt=dfs(1,1,1); cnt=0;
        //for(int i=1;i<=n;i++) cout<<"value["<<i<<"] = "<<value[i]<<endl;
        for(int i=1;i<=n;i++) cnt+=value[i];
        printf("%d\n",cnt);
    }
}
