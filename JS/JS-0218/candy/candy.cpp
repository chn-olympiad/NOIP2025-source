#include <bits/stdc++.h>
using namespace std;
#define int long long

struct node
{
    long long v,b,xt;
}sum[100010],ne[100010];

int x[100010],y[100010];
int z[100010];
int ne1[100010];

bool cmp(node x,node y)
{
    if(x.v<y.v)
    {
        return true;
    }
    if(x.v==y.v&&x.xt>y.xt)
    {
        return true;
    }
    return false;
}

main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>x[i]>>y[i];
        sum[i].v=x[i]+y[i];
        sum[i].b=i;
        sum[i].xt=x[i];
        z[i]=x[i];
    }
    sort(sum+1,sum+1+n,cmp);
    //int ans=(m/sum[1])*2;
    //m-=ans*sum[1]/2;
    int ans=0;
    int cnt=1;
    for(int i=1;i<=n;i++)
    {
        if(i==sum[1].b)
        {
            continue;
        }
        ne[cnt].v=x[i];
        ne[cnt].b=i;
        ne1[cnt]=y[i];
        cnt++;
    }
    cnt--;
    sort(ne+1,ne+1+cnt,cmp);
    for(int i=1;i<=cnt;i+=2)
    {
        if(i+1>cnt)
        {
            break;
        }
        if(ne[i].v+ne[i+1].v<sum[1].v)
        {
            m-=ne[i].v+ne[i+1].v;
            z[ne[i].b]=y[ne[i].b],z[ne[i+1].b]=y[ne[i+1].b];
            //cout<<ne[i].v<<" "<<ne[i+1].v<<endl;
            ans+=2;
        }
        else
        {
            break;
        }
    }
    //cout<<m<<" "<<sum[1].v<<endl;
    int t=0;
    int ans1=ans+(m/sum[1].v)*2;
    int m1=m-(m/sum[1].v)*sum[1].v;
    ans+=max(t,(m/sum[1].v-1))*2;
    m-=max(t,(m/sum[1].v-1))*sum[1].v;
    sort(z+1,z+1+n);
    for(int i=1;i<=n;i++)
    {
        if(z[i]>m)
        {
            break;
        }
        m-=z[i];
        ans++;
    }
    for(int i=1;i<=n;i++)
    {
        if(z[i]>m1)
        {
            break;
        }
        m1-=z[i];
        ans1++;
    }
    cout<<max(ans,ans1);
    return 0;
}
