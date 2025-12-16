#include<bits/stdc++.h>
using namespace std;
int a[110000];
struct node
{
    long long val;
    int p;
}st[110000];
long long head,tail;
unsigned long long ans[110000],sum[110000],anss;
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n,q,i,j,l,r;
    scanf("%lld",&n);
    for(i=1;i<=n;i++)
    {
        scanf("%d",&a[i]);
    }
    scanf("%d",&q);
    while(q--)
    {
        scanf("%d%d",&l,&r);
        memset(sum,0,sizeof(sum));
        for(i=1;i<=l;i++)sum[l]+=a[i];
        for(i=l+1;i<=n;i++)
        {
            sum[i]=sum[i-1]+a[i]-a[i-l];
        }
        head=1;
        tail=1;
        for(i=1;i<=n;i++)
        {
            if(i+l-i<=n)
            {
                while((sum[i+l-1]>st[tail-1].val)&&(tail>head))tail--;
                st[tail].val=sum[i+l-1],st[tail].p=i,tail++;
            }
            while((st[head].p)<=i-l)
            {
                head++;
            }
            ans[i]=st[head].val;
            ans[i]*=i;
        }
        anss=0;
        for(i=1;i<=n;i++)anss=(anss^ans[i]);
        printf("%lld\n",anss);
    }
}
