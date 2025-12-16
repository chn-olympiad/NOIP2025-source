#include<bits/stdc++.h>
#define int long long
#define N 100100
int read()
{
    int x=0,f=0; char ch=getchar();
    while(ch<'0'||ch>'9')f|=ch=='-',ch=getchar();
    while(ch>='0'&&ch<='9')x=x*10+(ch-'0'),ch=getchar();
    return f?-x:x;
}

int n,m,a[N];

main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read(),m=read();
    int mn=m+1;
    for(int i=1,x,y;i<=n;++i)
    {
        x=read(),y=read();
        mn=std::min(mn,x+y);
        a[i]=x;
    }
    std::sort(a+1,a+1+n);
    int ans=m/mn*2;
    for(int i=1,sum=0;i<=n;++i)
    {
        sum+=a[i];
        if(sum>m) break;
        ans=std::max(ans,(m-sum)/mn*2+i);
    }
    printf("%lld\n",ans);
}