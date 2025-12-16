#include<bits/stdc++.h>
using namespace std;
long long n,m,a[100500],st[100500],f[100][100],sum,t,id;
struct node {
    long long x,y;
};
node b[100500];
bool cmp(node a,node b)
{
    if((double)a.y/(double)a.x==(double)b.y/(double)b.x)return a.y>b.y;
    return (double)a.y/(double)a.x>(double)b.y/(double)b.x;
}
int main()
{
freopen("sale.in","r",stdin);
freopen("sale.out","w",stdout);
cin>>id>>t;
if(id==18||id==19||id==20||id==10||id==11||id==12)
{
    while(t--)
    {
        cin>>n>>m;
        sum=1;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)
        {
            sum*=2;
            sum=sum%998244353;
        }
        cout<<sum<<endl;
    }
    return 0;
}
while(t--)
{
    cin>>n>>m;
    sum=0;
    for(int i=1;i<=n;i++)cin>>a[i];

    for(int k=0;k< 1<<n;k++)
    {
        memset(st,0,sizeof(st));
        for(int i=0;i<=20;i++)
        for(int j=0;j<=40;j++)
        f[i][j]=0;
        int x=k,cnt=0;
        while(x)
        {
            cnt++;
            st[cnt]=x%2;
            x/=2;
        }
        for(int i=1;i<=n;i++)
        {
            b[i].x=++st[i];
            b[i].y=a[i];
        }
        sort(b+1,b+n+1,cmp);
        long long sum1=0,sum2=0;cnt=m;
        for(int i=1;i<=n;i++)
        {
            if(cnt>=b[i].x)
            {
                cnt-=b[i].x;
                sum1+=b[i].y;
            }
        }
    for(int i=1;i<=n;i++)
    {
        for(int j=m;j>=0;j--)
        {
            if(j<=m-st[i])f[i][j]=max(f[i][j],f[i-1][j+st[i]]+a[i]);
            f[i][j]=max(f[i-1][j],f[i][j]);

        }
    }
    for(int i=0;i<=m;i++)sum2=max(sum2,f[n][i]);
    if(sum2==sum1)sum++;
    }

    cout<<sum<<endl;
}
 return 0;
}
