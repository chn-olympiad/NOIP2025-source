#include <bits/stdc++.h>
using namespace std;
long long n,m,x[100010],y[100010],flag=0,flag2=0,minn=99999999,minp=99999999,ans=0,p[100010];
int main()
{
   // freopen("candy.in","r",stdin);
    //freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(long long i=1;i<=n;i++)
    {
        scanf("%lld%lld",&x[i],&y[i]);
        p[i]=x[i]+y[i];
        if(p[i]<minp) minp=p[i];
        minn=min(minn,x[i]);
        if(x[i]!=y[i]) flag=1;
        if(x[i]<y[i])  flag2=1;
    }
    if(flag==0){
        cout<<int(floor((m*1.0)/(minn*1.0)));
        return 0;
    }
    if(flag2==0){
        long long k=int(floor(m*1.0/minp*1.0));
        long long last=m%(minp*2);
        long long u=1;
        while(1){
            u++;
            if(u>=n) break;
            long long minnow=99999999,id=1;
            for(long long i=1;i<=n;i++)
            {
                if(x[i]<=minnow) minnow=x[i],id=i;
            }
            if(x[id]==99999999) break;
            if(m-x[id]<=0) break;
            m-=minnow;
            ans++;
            x[id]=99999999;
        }
        cout<<k*2+ans;
        return 0;
    }
    cout<<(m/minp)*2+2;
    return 0;
}
