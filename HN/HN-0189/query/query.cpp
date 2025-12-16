#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll n,a[50005],q,l,r,c[50005];
unsigned long long ans;
__int128 mod=1;
void write(__int128 x)
{
    if(x>9)
        write(x/10);
    x-=x/10*10;
    putchar(x^48);
}
int main()
{
   freopen("query.in","r",stdin);
   freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=64;i++)
        mod<<=1;
    for(int i=1;i<=n;i++)
    {    
        cin>>a[i];
        c[i]=c[i-1]+a[i];
    }
    cin>>q;
    while(q--)
    {
        ll k=LONG_LONG_MIN;
        ans=0;
        cin>>l>>r;
        for(int i=1;i<=n;i++)
        {   
            k=LONG_LONG_MIN;
            for(int j=l;j<=r;j++)
                for(int p=max(1,i-j+1);p<=min(int(n),i+j-1);p++)
                    k=max(k,c[p-1+j]-c[p-1]);
            if(i==1)
                ans=k;
            else
                ans=(ans^(k*i))+mod;
        }
        cout<<ans<<endl;
    }
    return 0;
}
/*
再见oi
最后的一战燃尽了
以后认真搞文化去了
想起这最近一个月的奋斗
机房里大家努力的背影
都将成为最后美好的回忆
那是我奋斗的青春
即使我并不强
但这也是我走出的路
谁的人生没有遗憾呢
也就只能这样了
*/