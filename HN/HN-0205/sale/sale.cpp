#include <bits/stdc++.h>
using namespace std;
int o,t;
int n,m;
int a[5005];
int b[5005];
int ans[5005];
int num=0;


struct stu
{
    int xjb;
    int p;//biaohao
}c[5005];

void check()
{
    for(int i=1;i<=n;i++)
    {
        c[i].xjb=a[i]/b[i];
        c[i].p=i;
    }
    sort(c+1,c+n+1,cmp);
    num++;
    int q=1;
    whlie(m>=b[c[q].p])
    {
        ans[num]+=a[c[q].p];
        q++;
    }
    return;
}

void dfs(int x)
{
    if(x==n+1)
    {
        check();
        return;
    }
    b[x]=1;
    dfs(x+1);
    b[x]=2;
    dfs(x+1);
}

bool cmp(stu x,stu b)
{
    if(x.xjb>b.xjb)return x<b;
    else
    {
        if(a[x.p]>a[b.p])return x<b;
    }
    return b>x;
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
    cin>>o>>t;
    while(t!=0)
    {
        t--;
        cin>>n>>m;
        for(int i=1;i<=n;i++)
          cin>>a[i];
        ans[t]=0;
        dfs(1);
        cout<<ans[t]<<endl;
    }
    return 0;
}
