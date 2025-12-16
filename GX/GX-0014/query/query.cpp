#include<cstdio>
using namespace std;

const int nn=50004;
const int mm=1050;
const int lognn=15;

int n,m;
int a[nn];
int b1[mm],b2[mm];
long long ans[nn];

long long sum[nn];

int logg2[nn];
long long rmq[lognn][nn];
long long suan(int,int);

long long t1[nn],t2[nn];

long long minn(long long x,long long y)
{
    if(x<y) return x;
    return y;
}
long long maxx(long long x,long long y)
{
    if(x>y) return x;
    return y;
}

void work06();

int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);

    scanf("%d",&n);
    for(int i=1;i<=n;i++) scanf("%d",&a[i]);
    scanf("%d",&m);
    for(int i=1;i<=m;i++) scanf("%d%d",&b1[i],&b2[i]);

    for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];

    {
        bool bo06=1;
        for(int i=1;i<=m;i++) if(b1[i]!=b2[i]) {bo06=0;break;}
        if(bo06){work06();return 0;}
    }

    logg2[0]=-1;for(int i=1;i<nn;i++) logg2[i]=logg2[i>>1]+1;
    for(int i=1;i<=n;i++) rmq[0][i]=sum[i];
    for(int i=1;i<lognn;i++) for(int j=0;j+(1<<i)-1<=n;j++)
        rmq[i][j]=minn(rmq[i-1][j],rmq[i-1][j+(1<<i-1)]);

    for(int qw=1;qw<=m;qw++)
    {
        int head=1,tail=0;
        for(int i=b1[qw];i<=n+b2[qw]-1;i++)
        {
            if(head<=tail&&t2[head]==i-b2[qw]) head++;
            if(i<=n)
            {
                long long op=sum[i]-suan(maxx(i-b2[qw],0),i-b1[qw]);
                printf("op=%lld,t1[tail]=%lld head=%d,tail=%d\n",op,t1[tail],head,tail);//
                while(head<=tail&&op>t1[tail]) tail--;
                t1[++tail]=op;t2[tail]=i;
            }
            printf("t1[%d]=%lld\n",tail,t1[tail]);//
            if(i>=b2[qw]) ans[i-b2[qw]+1]=t1[head];
        }
        unsigned long long res=0;
        for(int i=1;i<=n;i++) res^=ans[i];
        printf("%llu\n",res);
        printf("ans[]=");for(int i=1;i<=n;i++) printf("%lld ",ans[i]);puts("");//
    }

    return 0;
}
long long suan(int l,int r)
{
    int s=logg2[r-l+1];
    printf("suan-OK1 l=%d,r=%d,s=%d res=%lld\n",l,r,s,minn(rmq[s][l],rmq[s][r-(1<<s)+1]));
    return minn(rmq[s][l],rmq[s][r-(1<<s)+1]);
}

void work06()
{
    for(int qw=1;qw<=m;qw++)
    {
        unsigned long long res=0;
        int head=1,tail=0;
        for(int i=b1[qw];i<b1[qw]+n;i++)
        {
            if(head<=tail&&t2[head]==i) head++;
            if(i<=n)
            {
                long long op=sum[i]-sum[i-b1[qw]];
                while(head<=tail&&op>=t1[tail]) tail--;
                t1[++tail]=op;t2[tail]=i;
            }
            res^=t1[head];
        }
        printf("%llu\n",res);
    }

    return;
}
