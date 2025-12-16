#include<bits/stdc++.h>
using namespace std;
int t,n,m,maxh,ans,cnt;
int maxn,maxx;
int ansa[10];
struct shu
{
    int p,h,nzi=0;
    //int zi[8000];
}a[8005];
void chushi()
{
    for(int i=0;i<=8005;i++)
    {
        a[i].nzi=0;
        a[i].p=0;
        a[i].h=0;
    }
}
void zhao(int q)
{
    ans+=cnt+1;
    if(q!=2)
    {
        cnt+=a[a[q].p].nzi;
        zhao(a[a[q].p].p);
    }
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    for(int j=0;j<t;j++)
    {
        chushi();
        ans=0;
        cnt=0;
        cin>>n>>m;
        maxh=0;
        a[1].h=0;
        a[1].p=0;
        for(int i=2;i<=n;i++)
        {
            cin>>a[i].p;
            a[a[i].p].nzi++;
            //a[a[i].p].zi[a[a[i].p].nzi]=i;
            a[i].h=a[a[i].p].h+1;
            maxh=max(maxh,a[i].h);
        }
        maxn=-1;
        for(int i=1;i<=n;i++)
        {
            if(a[i].h==maxh-1)
            {
                if(a[i].nzi>maxn)
                {
                    maxx=i;
                    maxn=a[i].nzi;
                }
            }
        }

//        for(int i=1;i<=a[maxx].nzi;i++)
//        {
//
//        }
        cnt+=a[maxx].nzi;
        ans++;
        zhao(maxx);
        ansa[j]=ans+n;
    }
    for(int i=0;i<t;i++)
    {
        cout<<ansa[i]<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
