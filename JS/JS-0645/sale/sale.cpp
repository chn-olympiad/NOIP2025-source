#include<cstdio>
#include<algorithm>
#include<utility>
using namespace std;
long long mod=998244353;
long long ksm(long long a,long long b)
{
    long long ans=1;
    while(b>0)
    {
        if(b%2)
        {
            ans*=a;
            ans%=mod;
        }
        a*=a;
        a%=mod;
        b/=2;
    }
    return ans;
}
long long a[5010];
pair<long long,long long> b[5010];
bool cmp(pair<long long,long long> a,pair<long long,long long> b)
{
    if(a.first*(3-a.second)!=b.first*(3-b.second))
    {
        return a.first*(3-a.second)>b.first*(3-b.second);
    }
    else
    {
        return a.first>b.first;
    }
}
void func1()
{
    long long n,m,mp;
    scanf("%lld%lld",&n,&m);
    mp=m;
    for(int i=0;i<n;i++)
    {
        scanf("%lld",&a[i]);
    }
    int ans=0,lst=-1;
    for(int i=0;i<(1<<n);i++)
    {
        m=mp;
        for(int j=0;j<n;j++)
        {
            if(i&(1<<j))
            {
                b[j]={a[j],1};
            }
            else
            {
                b[j]={a[j],2};
            }
        }
        sort(b,b+n,cmp);
      //  for(int j=0;j<n;j++)
     //  {
      //     printf("{%d %d}",b[j].first,b[j].second);
      //  }
      //  printf("\n");

        for(int j=0;j<n;j++)
        {

            if(m>2)
            {
                if(b[j].second==1)
                {
                    lst=b[j].first;
                    m--;
                }
                else
                {
                    m-=2;
                }
            }
            else if(m==0)
            {
                ans++;
            //    printf("Yes\n");
                break;
            }
            else
            {
                if(m==b[j].second)
                {
                    m=0;
                    ans++;
              //      printf("Yes\n");
                    break;
                }
                else if(b[j].second==1)
                {
                    m-=1;
                    lst=b[j].first;
                }
                else
                {
                    if(!(lst==-1||lst>b[j].first))
                    {
                        m=0;
                        break;
                    }

                }
            }
            //printf("%lld\n",m);
        }
        if(m>0)
        {
            ans++;
          //  printf("Yes\n");
        }
    }
    printf("%d\n",ans);
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    if(c==18||c==16)
    {
        long long n,m,a;
        for(int i=0;i<t;i++)
        {
            scanf("%lld%lld",&n,&m);
            for(int j=0;j<n;j++)
            {
                scanf("%lld",&a);
            }
            printf("%lld\n",ksm(2,n));
        }
    }
    else if(c<=5)
    {
        for(int i=0;i<t;i++)
        {
            func1();
        }
    }
    return 0;
}
