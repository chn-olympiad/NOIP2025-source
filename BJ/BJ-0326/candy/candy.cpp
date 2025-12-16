#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN=100005;
ll n,m,sum,val,ans;
int x[MAXN],y[MAXN],b[MAXN];
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    int xx,yy;
    int flag=1;
    for(int i=1;i<=n;i++)
    {
        cin>>x[i]>>y[i];
        if(i==1)
        {
            sum=x[i];
            sum+=y[i];
            xx=x[i],yy=y[i];
            if(xx>yy) flag=0;
            else flag=1;
        }
        if(x[i]<sum-y[i])
        {
            sum=x[i];
            sum+=y[i];
            xx=x[i],yy=y[i];
            if(xx>yy) flag=0;
            else flag=1;
        }
    }
    if(m==0)
    {
        cout<<0<<'\n';
        return 0;
    }
    int k=0;
    for(int i=1;i<=n;i++)
    {
        if(x[i]<xx&&flag==0)//x bigger
        {
            b[++k]=x[i];
        }
        else if(x[i]<yy&&flag==1)//y bigger
        {
            b[++k]=x[i];
        }
    }
    if(flag==1)
    {
        b[++k]=xx;
    }
    sort(b+1,b+k+1);
    int kk=1;
/*
    for(int i=1;i<=k;i++)
    {
        cout<<b[i]<<' ';
    }
    cout<<endl<<"---"<<endl;
*/
    for(int i=1;i<=k;i++)
    {
        if(2*b[i]<=sum)
        {
            val+=b[i];
            if(val<=m)
            {
                ans++;
                kk=i;
            }
            else
            {
                cout<<ans<<'\n';
                return 0;
            }
        }
        else
        {
            break;
        }
    }
//    cout<<sum<<' '<<xx<<' '<<yy<<endl;
//    cout<<ans<<' '<<val<<endl;
    ll res=(m-val)/sum;
    m-=val;
    ans+=res*2;
    m-=res*sum;
//    cout<<res<<' '<<res<<' '<<ans<<endl;
//    cout<<kk<<' '<<k<<'\n';
//    cout<<"m"<<m<<endl;
    if(flag==0) b[++k]=xx;
    if(flag==1) b[++k]=yy;
    if(kk<k&&m)
    {
        for(int i=kk+1;i<=k;i++)
        {
            if(m>=b[i])
            {
                m-=b[i];
                ans++;
            }
            else
            {
                cout<<ans<<'\n';
                return 0;
            }
        }
    }
    cout<<ans<<'\n';
    return 0;
}
/*

AFOed
到头呢 还是就这样退役了。
那是天赋平平的普通选手和他的六年。走到省选 没有遗憾 没有鲜花。
定有一天 再惊觉起那般梦幻的生涯 然后追忆在梦里不知身是客 一响贪欢。

那么再见，我挚爱的oi。
luogu id 606191
*/
