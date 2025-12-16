#include<bits/stdc++.h>
using namespace std;

const int N=1e3+100;

long long c,f;
long long m,n;
long long a[N];
long long  ans;
int flag[N][5];
long long q[N];
pair<double,long long> rat[N];
long long total;
long long plu;

void dfs(int x)
{
    if(x==n)
    {
        for(int i=1;i<=n;i++)
        {
            rat[i].first=double(a[i])/double(q[i]);
            rat[i].second=q[i];
        }
        sort(rat,rat+n+1);
        for(int i=n;i>=1;i--)
        {
            if(m>=rat[i].second)
            {
                m-=rat[i].second;
                total+=rat[i].first*q[i];
            }
        }
        if(total>=(plu/2)) ans++;
    }

    for(int i=1;i<=2;i++)
    {
        if(flag[x][i]==0)
        {
            q[x]=i;
            flag[x][i]=1;
        }
        dfs(x+1);
        flag[x][i]=0;
    }
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>c>>f;
    while(f--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>a[i];
        long long tem=a[1]*n/2;
        long long cnt=n-m;
        ans=pow(2,cnt/2)+n-cnt/2;
        cout<<ans%998244353<<endl;
    }
    return 0;

}
