#include<cstdio>
#include<algorithm>
using namespace std;
#define mod 998244353
struct node {
    int w,v,r;
}q[45];
bool cmp(node a,node b)
{
    if(a.w==b.w)return a.v>b.v;
    return a.w>b.w;
}int a[5005],c,t;
void solv()
{//printf("t %d\n",t);
    for(int i=1;i<=40;i++)q[i].w=0,q[i].v=0,q[i].r=0;
    int ans=0;
    //for(int i=1;i<=n;i++)
    int n,m;
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;i++)
    {
        scanf("%d",&a[i]);
    }/*if(m==2)
    {
        sort(a+1,a+n+1);
        for(int i=1;i<=n;i++)
        {
            if()
        }
        for(int i=1;i<=n;i++)
        {
            if(a[i]*2<a[1])break;
            if(a[i]>=a[i+1])
        }printf("%d\n",n);
    }else*/
    if(n<=20){
        //sort(a+1,a+n+1,cmp);
        for(int i=0;i<1<<n;i++)
        {
            for(int j=1;j<=n;j++)
            {
                q[j].w=a[j];
                q[j].v=a[j];
                if((i&(1<<(j-1)))==0)
                {
                    q[j].w*=2;
                    q[j].r=1;
                }else q[j].r=2;
            }sort(q+1,q+n+1,cmp);
            //printf("%d\n",i);
            //for(int j=1;j<=n;j++)printf("%d %d %d\n",q[j].r,q[j].w,q[j].v);
            int u=m;
            for(int j=1;j<=n;j++)
            {
                //printf("u %d\n",u);
                if(u==2&&q[j].r==1&&q[j+1].r==2&&q[j+1].v>q[j].v){ans++;break;}
                if(u>=q[j].r)u-=q[j].r;
            }
        }printf("%d\n",(1<<n)-ans);
    }else {

    }
}int main()
{freopen("sale.in","r",stdin);
freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    //printf("%d %d\n",c,t);
    while(t--)solv();
    return 0;
}