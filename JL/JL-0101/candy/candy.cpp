#include<bits/stdc++.h>
using namespace std;
unsigned long long a[110000],b[110000];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    unsigned long long m,mm,ans,sum,n,i,j;
    scanf("%llu%llu",&n,&m);
    mm=1000000000000000000;
    for(i=1;i<=n;i++)
    {
        scanf("%llu%llu",&a[i],&b[i]);
        mm=min(mm,a[i]+b[i]);
    }
    sort(a+1,a+n+1);
    ans=((m/mm)*2);
    sum=0;
    for(i=1;i<=n;i++)
    {
        sum+=a[i];
        if(sum>m)break;
        ans=max(ans,i+(((m-sum)/mm)*2));
    }
    printf("%llu",ans);
}
