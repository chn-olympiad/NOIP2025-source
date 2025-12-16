#include<bits/stdc++.h>
using namespace std;
int intm=2000099999;
int n,m,ms,x,y,zu=intm,xa[100005],ans;
int sum,anss,ansa,minx=intm,maxx=-1;
bool eq=1,da=1;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    int zul;
    for(int i=1;i<=n;i++)
    {
        cin>>x>>y;
        if(x!=y)
        {
            eq=0;
        }
        if(x<y)
        {
            da=0;
        }
        zul=x+y;
        xa[i]=x;
        zu=min(zu,zul);
        minx=min(minx,x);
    }
    //sort(xa+1,xa+n+1);

    if(eq)
    {
        ans=m/minx;
        cout<<ans;
    }
    else
    {
        ms=m;
        ans=(m/zu)*2;
        ms=m%zu;
        for(int i=1;i<=n;i++)
        {
            if(xa[i]<=(zu/2))
            {
                anss++;
                sum+=xa[i];
                maxx=max(maxx,xa[i]);
            }
        }
        if(sum<=ms)
        {
            //cout<<ans<<endl<<anss<<endl;
            ans+=anss;
        }
        else
        {

            ms=m;
            ms-=sum;
            ans=(ms/zu)*2;
            ans+=anss;

            anss--;
            sum-=maxx;
            ms=m;
            ms-=sum;
            ansa=(ms/zu)*2;
            ansa+=anss;
            ans=max(ans,ansa);
        }
        cout<<ans;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
