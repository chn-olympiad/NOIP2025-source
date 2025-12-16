#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int n,m,x[200050],y[100050],sum[100050];
struct node{
    int dat,id;
    bool flag;
    const int operator<(const node &s)const{
        return dat>s.dat;
    }
};
priority_queue<node>p;
int ans=0;
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for (int i=1;i<=n;i++)cin>>x[i]>>y[i];
    for (int i=1;i<=n;i++)sum[i]=x[i]+y[i];
    for (int i=1;i<=n;i++)
    {
        node res;
        res.dat=x[i];
        res.id=i;
        res.flag=0;
        p.push(res);
    }
    sort(sum+1,sum+n+1);
    node res;
    res.dat=0;
    while (!p.empty()&&p.top().dat*2ll<sum[1]&&p.top().dat<=m)
    {
        res=p.top();p.pop();
        m-=res.dat;
        ans++;
        if (res.flag==0)
        {
            node jy;
            jy.dat=y[res.id];
            jy.flag=1;
            jy.id=res.id;
            p.push(jy);
        }
    }
    int tmp=m/sum[1];
    ans+=tmp*2;
    m-=sum[1]*tmp;
    while (!p.empty()&&p.top().dat<=m)
    {
        res=p.top();p.pop();
        m-=res.dat;
        ans++;
        if (res.flag==0)
        {
            node jy;
            jy.dat=y[res.id];
            jy.flag=1;
            jy.id=res.id;
            p.push(jy);
        }
    }
    if (res.dat+m>=sum[1])ans++;
    cout<<ans<<endl;
    return 0;
}