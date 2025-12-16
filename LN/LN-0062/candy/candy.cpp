#include<cstdio>
#include<algorithm>
using namespace std;
#define M 100005
#define ll long long
struct node{
    int x,y,id;
    ll v;
}a[M];
bool cmp(node a,node b)
{
    return a.v<b.v;
}bool emp(node a,node b)
{return a.x<b.x;}
int v[M],op[M],cnt;
ll ans;
int main()
{freopen("candy.in","r",stdin);
freopen("candy.out","w",stdout);
    int n;
    ll mi=2147483647;
    ll m;
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++)
    {
        scanf("%d%d",&a[i].x,&a[i].y);
        a[i].v=a[i].x+a[i].y;
        a[i].id=i;
        mi=min(mi,a[i].v);
        //if(a[mi].v>a[i].v)mi=i;
    }/*
    for(int i=1;i<=n;i++)
    {

    }
    int sum=m%a[1].v;
    int ans=(m/a[1].v)*2;
    m/=a[1].v;*/
    sort(a+1,a+n+1,emp);
    //ans+=m/a[1].x
    //printf("%lld\n",mi);
    for(int i=1;i<=n;i++)
    {
        if(a[i].x*2<mi){
            if(m<a[i].x){
                printf("%lld\n",ans);
                return 0;
            }
            v[a[i].id]=1,ans++;
            m-=a[i].x;
            //printf("%lld\n",m);
            op[++cnt]=a[i].x;
            //printf("%d %d\n",a[i].id,a[i].x);
        }else break;
    }//for(int i=1;i<=n;i++)printf("%d ",v[i]);
    //puts("");
    //for(int i=1;i<=n;i++)printf("%d %d %d %lld\n",a[i].id,a[i].x,a[i].y,a[i].v);
    sort(a+1,a+n+1,cmp);
    //printf("%d\n",mi);
    //if(v[a[1].id]){
        ans+=(m/mi)*2;
        m%=mi;
        for(int i=1;i<=n;i++)
        {
            if(v[a[i].id])a[i].x=a[i].y;
        }sort(a+1,a+n+1,emp);
        if(m>=a[1].x)ans++,m-=a[1].x;
        if(m>=a[2].x)ans++,m-=a[2].x;
        for(int i=cnt;i>=1;i--)
        {
            if(op[cnt]+m>=mi)ans++,m+=op[cnt],m-=mi;
            else break;
        }
    //}else {}
    //printf("%lld %d %d\n",m,a[1].x,a[2].x);
    printf("%lld\n",ans);
    return 0;
}