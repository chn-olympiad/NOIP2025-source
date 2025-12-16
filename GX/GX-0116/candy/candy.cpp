#include<iostream>
#define LL long long
using namespace std;
const int N=1e5+24;
int n,tosum;
LL m,f[2*N];
struct Candy
{
    int i,x,y;
    bool ord;
    int sum(){return x+y;};
}c[N];
struct Couple
{
    int x,y;
};
Couple cfind()
{
    int minv=1e9+24,imin=1;
    for(int i=1;i<=n;i++)
    {
        const int now=(c[i].ord)?c[i].y:c[i].x;
        if(minv>=now)
        {
            minv=now;
            imin=i;
        }
    }
    return Couple{imin,minv};
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    Candy mins=Candy{1,int(1e9+91),int(1e9+91),0},minx=Candy{1,int(1e9+91),int(1e9+91),0};
    for(int i=1;i<=n;i++)
    {
        c[i].i=i;
        cin>>c[i].x>>c[i].y;
        if(c[i].x<=minx.x)minx=c[i];
        const int sum=c[i].x+c[i].y;
        tosum+=sum;
        if(sum<=mins.sum())mins=c[i];
    }
    f[0]=0;
    for(int i=1;i<=2*n;i++)
    {
        const Couple cf=cfind();
        c[cf.x].ord = !c[cf.x].ord;
        f[i]=f[i-1]+cf.y;
    }
    if(f[2*n]>=m)
    {
        for(int i=2*n;i>=0;i--)cout<<f[i]<<endl;
            /*
            if(f[i]<=m)
            {
                cout<<i;
                return 0;
            }
            */
    }
    else
    {
        int ans=2*n,sum=f[2*n];
        const int id=mins.i;
        if(c[id].ord&&sum+c[id].y<=m)
        {
            ans++;
            sum+=c[id].y;
        }
        int minsum=c[id].sum();
        while(sum+minsum<=m)ans++,sum+=minsum;
        cout<<ans;
    }
    return 0;
}
