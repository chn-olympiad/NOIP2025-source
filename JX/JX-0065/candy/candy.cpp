#include<bits/stdc++.h>
using namespace std;

long long n,m,x,y,sum,minn=1e10+7,cnt=0;
long long a[100500];
int main()
{
freopen("candy.in","r",stdin);
freopen("candy.out","w",stdout);
cin>>n>>m;
for(int i=1;i<=n;i++)
{
    cin>>x>>y;
    minn=min(minn,x+y);
    a[i]=x;
}
sort(a+1,a+n+1);
sum=m/minn*2;
for(int i=1;i<=n;i++)
{
    cnt+=a[i];
    sum=max(sum,i+(m-cnt)/minn*2);
}
cout<<sum;
return 0;
}
