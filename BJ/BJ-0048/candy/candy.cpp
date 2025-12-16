#include<bits/stdc++.h>
using namespace std;

unsigned long long n,m,a[100005],t=2e9+5,ans;

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        unsigned long long x,y;
        cin>>x>>y;
        a[i]=x;
        t=min(t,x+y);
    }
    //cout<<t<<"<-t"<<endl;
    sort(a+1,a+n+1);
    a[n+1]=1e9+5;
    for(int i=1;i<=n;i+=2)
    {
        if(a[i]+a[i+1]<t)
        {
            m-=a[i]+a[i+1];
            ans+=2;
            //cout<<ans<<" ans<-"<<a[i]<<a[i+1]<<i<<endl;
        }
        else
        {
            int k=m/t;
            ans+=k*2;
            //cout<<k<<"<-k"<<endl;
            m=m%t;
            if(m>a[i])ans++;
            break;
        }
    }
    cout<<ans;
    return 0;
}
