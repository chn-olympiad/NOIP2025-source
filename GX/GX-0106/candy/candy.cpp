#include<bits/stdc++.h>
using namespace std;
long long n,m;
struct can
{
    long long a1=1e10,a2=1e10;
    long long sum=0;
    long long id;
}a[100010];
long long min1=1e18,min2=0,ans=0;
bool cmp(can x,can y)
{
    if(x.a1==y.a1)
    {
        if(x.id==min2)
        {
            return 0;
        }
        if(y.id==min2)
        {
            return 1;
        }
    }
    return x.a1<=y.a1;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    int i,j;
    for(i=1;i<=n;i++)
    {
        cin>>a[i].a1>>a[i].a2;
        a[i].sum=a[i].a1+a[i].a2;
        a[i].id=i;
        if(min1>=a[i].sum)
        {
            if(a[i].sum!=min1||a[i].a1>=a[min2].a1)
            {
                min1=a[i].sum;
                min2=a[i].id;
            }
        }
    }
    sort(a+1,a+1+n,cmp);
    /*for(i=1;i<=n;i++)
    {
        cout<<i<<" "<<a[i].id<<" "<<a[i].a1<<" "<<a[i].a2<<" "<<a[i].sum<<endl;
    }
    cout<<min1<<" "<<min2;*/
    long long y=m%min1;
    ans=(m/min1)*2;
    long long sum=0;
    int o=0;
    long long e=0;
    //cout<<ans<<" "<<min1<<endl;
    i=1;
    for(i=1;i<=n;i++)
    {
        sum+=a[i].a1;
        if(sum>y)
        {
            o=i-1;
            sum-=a[i].a1;
            break;
        }
    }
    int t=i-1;
    long long h=y-sum+min1;
    int g=1;
    sum=0;
    //cout<<i-1<<" "<<h<<endl;
    for(;i<=n;i++)
    {
        sum+=a[i].a1;
        //cout<<endl<<i<<" "<<ans<<" "<<o<<" "<<sum;
        if(sum>h)
        {
            sum-=a[i].a1;
            i--;
            int p=i;
                h+=min1;
            if(p<=g*2)
            {
                break;
            }
            else
            {
                if(p-2>=o)
                {
                    ans-=2;
                    o=p;
                }
                else
                {
                    break;
                }
            }
            g++;
        }
        else if(i==n)
        {

            int p=i-t;
            if(p<=g*2)
            {
                break;
            }
            else
            {
                h+=min1;
                if(p-2>=o)
                {
                    ans-=2;
                    o=p;
                }
                else
                {
                    break;
                }
            }
        }
        //cout<<endl<<i<<" "<<ans<<" "<<o<<" "<<sum;
    }
    cout<<ans+o<<endl;
    return 0;
}
