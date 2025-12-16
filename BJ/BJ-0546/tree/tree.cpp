#include<bits/stdc++.h>
using namespace std;
long long t,n,m,sum,v,d[8100],c[8100],h[8100],num,e;
vector<int> a[8100];
void dfs(int k)
{
    sum+=1+a[k].size();
    h[a[k].size()]--;
    //cout<<sum<<" ";
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--)
    {
        cin>>n>>m;
        sum=0;
        num=0;
        e=a[1].size()+1;
        for(int i=2;i<=n;i++)
        {
            cin>>v;
            a[v].push_back(i);
            h[i]=0;
        }
        for(int i=0;i<a[1].size();i++)
        {
            dfs(a[1][i]);
        }
        for(int i=0;i<=n;i++)
        {
            e+=h[i];
            if(e>=i) num=i;
            a[i].clear();
            h[i]=0;
        }
        sum+=num;
        cout<<sum<<endl;
    }
}