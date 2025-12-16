#include<cstdio>
using namespace std;

const int nn=8003;
const int mm=802;
const long long INF=0x3f3f3f3f3f3f3f3f;

void Make(int,int);
int frst[nn],nxt[nn],go[nn],tot;

int n,m;
int fa[nn];

void work05();
long long search1(int,int);
long long search2(int,int);
long long s1[20][1<<18],s2[20][1<<18];
int son[20],bro[20];

void work13();
void Clear13();
int b13[nn];

void work();

long long maxx(long long x,long long y)
{
    if(x>y) return x;
    return y;
}

int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    for(int i=0;i<20;i++) for(int j=0;j<(1<<18);j++) s1[i][j]=-INF,s2[i][j]=-INF;
    s1[0][0]=s2[0][0]=0;

    int t;
    scanf("%d",&t);
    while(t--) work();

    return 0;
}
void work()
{
    scanf("%d%d",&n,&m);
    for(int i=2;i<=n;i++) scanf("%d",&fa[i]);

    for(int i=2;i<=n;i++) Make(fa[i],i);

//    if(m==2) return work13();

    if(n<=18) return work05();

    return;
}

void work05()
{
    for(int i=1;i<20;i++) for(int j=1;j<(1<<18);j++) s1[i][j]=s2[i][j]=-1;

    for(int i=2;i<=n;i++)
    {
        bro[i]=son[fa[i]];
        son[fa[i]]=i;
    }

    long long ans=0;
    for(int w=1;w<(1<<n);w++) ans=maxx(ans,search1(1,w));

    printf("%lld\n",ans);

    for(int i=1;i<=n;i++) son[i]=0,bro[i]=0;

    return Clear13();
}
long long search1(int u,int op)
{
    if(s1[u][op]!=-1) return s1[u][op];

    int jie=0;
    while(op&(1<<jie)) jie++;
    long long res=search2(son[u],op)+jie;
    for(int i=0;i<n;i++)
    {
        if(op&(1<<i))
        {
            res=maxx(res,search2(son[u],op^(1<<i))+jie);
        }
        else
        {
            res=maxx(res,search1(u,op^(1<<i)));
        }
    }

    return s1[u][op]=res;
}
long long search2(int u,int op)
{
    if(s2[u][op]!=-1) return s2[u][op];
    long long res=search1(u,op);
    for(int w=(op-1)&op;w;w=(w-1)&op) res=maxx(res,search1(u,w)+search2(bro[u],op^w));
    return s2[u][op]=res;
}

void work13()
{
    for(int i=2;i<=n;i++) b13[fa[i]]++;
    long long ans=0,big=0;
    for(int i=2;i<=n;i++)
    {
        if(fa[i]==1)
        {
            if(b13[i]) ans+=b13[i]+2;
            else ans++;
        }
        if(b13[i]>big) big=b13[i];
    }
    ans+=big+2;

    printf("%lld\n",ans);

    return Clear13();
}
void Clear13()
{
    for(int i=1;i<=n;i++) frst[i]=0;tot=0;
    for(int i=1;i<=n;i++) b13[i]=0;
    return;
}

void Make(int x,int y)
{
    nxt[++tot]=frst[x];frst[x]=tot;go[tot]=y;
    return;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/
