#include <bits/stdc++.h>

using namespace std;
int n;
int m;
int a[1000011],b[1000011],c[1000011];
int minn = 0x7fffffff;
int mi;
int f = 0;
int tmp,cmd;
int maxn = -1;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%d",&n,&m);
    int j = 0;
    for(int i = 1;i<=n;i++)
    {
        scanf("%d%d",&a[i],&b[i]);
        if(a[i]!=b[i]) f = 1;
        c[i] = a[i]+b[i];
        minn = min(minn,c[i]);
        if(minn == c[i]) mi = i;
    }
    if(!f) {printf("%d",(m/minn)*2+(m%minn)/(minn/2));return 0;}
    for(int i = 1;i<=n;i++)
    {
        if(i!=mi&&c[i] == minn)
        {
            if(a[i]<a[mi]) mi = i;
        }
    }//printf("%d %d ",minn,mi);
    for(int i = 1;i<=n;i++)
    {
        if(i!=mi&&a[i]<=minn/2) tmp+=a[i],cmd++/*,printf("%d ",a[i])*/,maxn = max(maxn,a[i]);
    }//printf("%d %d ",tmp,cmd);
    int nm = m-tmp;
    int ans = (nm/minn)*2;
    int mod = nm%minn;//printf("%d %d ",ans,mod);
    if(a[mi]<=mod) ans = ans+1;
    else if(mod>=minn/2)
    {
        for(int i = 1;i<=n;i++)
        {
            if(i!=mi&&a[i]<=minn/2&&b[i]<=mod) {ans+=1;break;}
        }
    }
    int ans1 = ans+cmd;
    tmp-=maxn,cmd--;
    int nm2 = m-tmp;
    int ans2 = (nm2/minn)*2;
    int mod2 = nm2%minn;//printf("%d %d ",ans,mod);
    if(a[mi]<=mod2) ans2 = ans2+1;
    else if(mod2>=minn/2)
    {
        for(int i = 1;i<=n;i++)
        {
            if(i!=mi&&a[i]<=minn/2&&b[i]<=mod2) {ans2+=1;break;}
        }
    }
    printf("%d",max(ans1,ans2+cmd));
    return 0;
}
