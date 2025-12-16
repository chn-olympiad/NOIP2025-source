#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m;
int a[100002][3];   //store value 1 2
ll b[100002];    //number
int dd[100002];
ll sum;
ll shengyu(int ind)
{
        if(b[ind]%2==0)return m-(b[ind]/2)*(a[ind][1]+a[ind][2]);
        else
        {
                if(dd[ind]%2==0)if(m>a[ind][1])return m-a[ind][1];
                if(m>a[ind][2])return m-a[ind][2];
        }
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++)
    {
        scanf("%d%d",&a[i][1],&a[i][2]);
    }
    while(m>0)
    {
        for(int i=1;i<=n;i++)
        {
            b[i]=0;
            ll t=a[i][1]+a[i][2];
            if(m>=t)b[i]=(m/t)*2;
            else
            {
                if(dd[i]%2==0)if((m-(b[i]/2)*t)>=a[i][1])b[i]=1;
                if(dd[i]%2==1)if((m-(b[i]/2)*t)>=a[i][2])b[i]=1;
            }
        }
        ll maxx=0,maxn=0;
        for(int i=1;i<=n;i++)
        {
            if(b[i]>=maxx)
            {
                if((shengyu(i)>shengyu(maxn)||b[i]>maxx)||(!maxn))
                {
                    maxx=b[i];
                    maxn=i;
                }
            }
        }
        if(maxn==0)break;
        m=shengyu(maxn);
        sum+=b[maxn],dd[maxn]+=b[maxx];
        //maxn is the xuhao of the max
    }    
    printf("%lld\n",sum);
    fclose(stdin);
    fclose(stdout);
    return 0;
}