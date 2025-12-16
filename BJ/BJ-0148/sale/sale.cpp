#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll cs,t,n,m,a[5050],maxx=0;
ll mods=998244353;
ll all=0,jian=0;
bool flag1=true;
ll cmp(ll a,ll b)
{
    ll ans=1,x=a;
    while(b)
    {
        if(b&1) ans=ans*x%mods;
        x=x*x%mods;
        b>>=1;
    }
    return ans;
}
ll b[1010],anss=0,maxs=0,ans=0;
struct node
{
    ll pri;
    double xing;
}c[1010];
ll f[110][10010];
bool cmp2(node a,node b)
{
    if(a.xing==b.xing) return a.pri>b.pri;
    else return a.xing>b.xing;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin>>cs>>t;
    while(t--)
    {
        cin>>n>>m;
        flag1=true;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            if(i!=1&&a[i]!=a[i-1]) flag1=false;
        }
        sort(a+1,a+n+1);
    //    for(int i=1;i<=n;i++) cout<<a[i]<<" ";
    //    cout<<endl;
        maxx=a[n];
        jian=0;all=cmp(2,n);
        if(m==2)
        {
            for(int j=n-1,i=0;a[j]*2>maxx;j--)
            {
                if(i==j) i--;
                while(a[i+1]<maxx-a[j]) i++;
            //    cout<<i<<" "<<j<<endl;
                if(a[i]<maxx-a[j]) jian=(jian+cmp(2,i))%mods;
            }
            cout<<(all+mods-jian)%mods<<endl;
            continue;
        }
        if(m==2*n-1)
        {
            cout<<all<<endl;
            continue;
        }
        if(m==2*n-2)
        {
            if(a[1]*2>a[2]&&a[1]<a[2]) jian=1;
            else jian=0;
            cout<<(all+mods-jian)%mods<<endl;
            continue;
        }
        if(flag1==true)
        {
            cout<<all<<endl;
            continue;
        }
        if(n<=20)
        {
            anss=0;
            for(int k=0;k<(1<<n);k++)
            {
                for(int j=1;j<=n;j++)
                {
                    if((k&(1<<(j-1)))) b[j]=2;
                    else b[j]=1;
                }
                maxs=0;ans=0;
                for(int j=1;j<=n;j++)
                {
                    for(int s=0;s<=m;s++) f[j][s]=0;
                }
                f[0][0]=0;

                for(int j=1;j<=n;j++)
                {
                    for(int i=0;i<=m;i++)
                    {
                        f[j][i]=max(f[j][i],f[j-1][i]);
                        if(i+b[j]<=m)
                        {
                            f[j][i+b[j]]=max(f[j][i+b[j]],f[j-1][i]+a[j]);
                            maxs=max(maxs,f[j][i+b[j]]);
                        }
                    }
                }//*/
                for(int j=1;j<=n;j++)
                {
                    c[j].xing=a[j]*1.0/b[j],c[j].pri=a[j];
                }
                sort(c+1,c+n+1,cmp2);
                ll tot=m;
                for(int j=1;j<=n;j++)
                {
                    if(tot==0) break;
                    if(tot>=c[j].pri/c[j].xing)
                    {
                        tot-=c[j].pri/c[j].xing;
                        ans+=c[j].pri;
                    }
                }
                if(ans==maxs) anss++;
            }
            cout<<anss<<endl;
            continue;
        }
        cout<<all<<endl;
    }
    return 0;
}
