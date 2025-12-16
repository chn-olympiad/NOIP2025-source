#include<iostream>
#include<algorithm>
#define int long long
using namespace std;
const int N=100010;
struct candy
{
    int x,y,id;
}a[N],b[N];
bool st[N];
inline bool cmp1(candy _,candy __)
{
    return _.x+_.y<__.x+__.y;
}
inline bool cmp2(candy _,candy __)
{
    return _.x<__.x;
}
int temp[N];
int n,m;
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)scanf("%lld%lld",&a[i].x,&a[i].y),a[i].id=i,b[i]=a[i];
    sort(a+1,a+n+1,cmp1);
    sort(b+1,b+n+1,cmp2);
    int sum=0,ans=0;
    for(int i=1;i<=n;i++)
    {
        if(b[i].x*2<=a[1].x+a[1].y)
        {
            if(sum+b[i].x<=m)
            {
                sum+=b[i].x;
                st[b[i].id]=1;
                ans++;
            }
        }
    }
    int t=(m-sum)/(a[1].x+a[1].y);
    sum+=t*(a[1].x+a[1].y),ans+=t*2;
    for(int i=1;i<=n;i++)
    {
        if(st[a[i].id])temp[i]=a[i].y;
        else temp[i]=a[i].x;
    }
    sort(temp+1,temp+n+1);
    for(int i=1;i<=n;i++)if(temp[i]+sum<=m)ans++,sum+=temp[i];
    cout<<ans<<endl;
    return 0;
}
