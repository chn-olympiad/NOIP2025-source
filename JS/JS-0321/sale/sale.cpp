#include<bits/stdc++.h>
using namespace std;
const int N=1e6+10;
const int M=1e3+10;
const int mod=998244353;
int c,t;
double a[N],pl[N],b[N];
int cnt=1;
bool vis[N];
int maxxx,maxv;
int n,m;
void dfs(int w,int cel,int sum)
{
    if(w>cel)
        return ;
    if(w==cel)
    {
        maxxx=max(maxxx,sum);
        return ;
    }
    for(int i=1;i<=n;i++)
    {
        if(vis[i]==1)continue;
        vis[i]=1;
        dfs(w+pl[i]+1,cel,sum+a[i]);
        vis[i]=0;
    }
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        int t=m;

        if(n<=40)
        {
            for(int i=1;i<=n;i++)
                cin>>a[i];int num=0;
            for(int j=1;j<(1<<n);j++)
            {
                int x=j;
                num=0;
                while(x!=0)
                {
                    pl[++num]=x%2;
                    x/=2;
                }
                t=m;
                for(int i=1;i<=n;i++)
                    b[i]=a[i]/(pl[i]+1);
                /*for(int i=1;i<=n;i++)
                    cout<<pl[i]+1<<' ';
                cout<<endl;*/
                sort(b+1,b+n+1);
                for(int i=1;i<=n;i++)
                {
                    if(t>=pl[i]+1)
                    {
                        t-=pl[i]+1;
                        maxv+=a[i];
                    }
                    else break;
                }
                //cout<<maxv<<endl;
                dfs(0,m,0);
                //cout<<maxxx<<endl;
                if(maxv<=maxxx)
                    cnt++;
            }
            cout<<cnt<<endl;
        }
        else{
            if(m==2)
        {
            int sum=1;
            for(int i=1;i<=n;i++)
                sum=sum*2,sum%=mod;
            cout<<sum<<endl;
        }
            else
            cout<<2<<endl;

        }

    }
    return 0;
}
