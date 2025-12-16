#include <bits/stdc++.h>
#define LL long long
using namespace std;
const int MOD=998244353;
int C,T;
int N,M;
LL po[5005];
int aa[5005];
struct Node
{
    int a,w;
    bool operator<(const Node &j) const
    {
        LL A=1ll*a*(3-w),B=1ll*j.a*(3-j.w);
        if(A==B) return a>j.a;
        return A>B;
    }
}b[5005],bb[5005];
int a1[5005],a2[5005],n1,n2;
LL s1[10005],s2[10005];
bool cmp(int i,int j)
{
    return i>j;
}
LL Greedy()
{
    sort(bb+1,bb+N+1);
    LL res=0;
    int m=M;
    for(int i=1;i<=N;i++)
    {
   //     printf("(%d%d)\n",bb[i].w,bb[i].a);
        if(m>=bb[i].w)
        {
            res+=bb[i].a;
            m-=bb[i].w;
           // printf("<%d%d>",bb[i].a,bb[i].w);
        }
        if(!m) break;
    }
    //printf("[%d]",res);
    return res;
}
LL Best()
{
    n1=n2=0;
    for(int i=1;i<=N;i++) 
    {
        if(bb[i].w==1) a1[++n1]=bb[i].a;
        else a2[++n2]=bb[i].a;
    }
    sort(a1+1,a1+n1+1,cmp);
    sort(a2+1,a2+n2+1,cmp);
    for(int i=1;i<=n1;i++) s1[i]=s1[i-1]+a1[i];
    for(int i=1;i<=n2;i++) s2[i]=s2[i-1]+a2[i];
    LL res=0;
  //  printf("{%d %d}",M-n2*2,n1);
    for(int i=0;i<=min(M,n1);i++) 
    {  
        res=max(res,s1[i]+s2[min((M-i)/2,n2)]);
    }
 //   printf("[%d]\n",res);
    return res;
} 
void Func1()
{
    int res=0;
  //  printf("!!!%d\n",N);
    for(int st=0;st<(1<<N);st++)
    {
        for(int i=1;i<=N;i++) bb[i]=b[i];
        for(int i=1;i<=N;i++) 
        {
            if(st&(1<<i-1)) bb[i].w=2;
            else bb[i].w=1;
        }
     //   printf("!%d %d\n",N,M);
     //   for(int i=1;i<=N;i++) printf("%d ",bb[i].w);
        if(Greedy()==Best()) 
        {
            res++;
            //puts("YES");
        }
    }
    printf("%d\n",res);
    return;
}
void Func2()
{
    LL res=po[N]-1;
    for(int i=1;i<=N;i++) bb[i].w=2;
    if(Greedy()==Best()) res++;
    res%=MOD;
    printf("%lld\n",res);
    return;
}
void Func3()
{
    LL res=po[N]-N-1;
    for(int i=1;i<=N;i++) bb[i].w=2;
    if(Greedy()==Best()) res++;
    for(int i=1;i<=N;i++)
    {
        for(int j=1;j<=N;j++) bb[j]={b[j].a,2};
        bb[i].w=1;
        if(Greedy()==Best()) res++;
    }
    res%=MOD;
    printf("%lld\n",res);
    return;
}
void Func4()
{
    for(int i=1;i<=N;i++) aa[i]=b[i].a;
    sort(aa+1,aa+N+1,cmp);
    LL res=0;
    int p1=0,p2=0;
    while(p1<N&&aa[p1+1]==aa[1]) p1++;
    while(p2<N&&aa[p2+1]>aa[1]/2) p2++;
 //   printf("!!!%d %d\n",p1,p2);
    res=po[N-p2];
    res+=p1;
  //  printf("%lld\n",res);
    for(int i=1;i<=N;i++)
    {
        for(int j=i+1;j<=N;j++)
        {
            if(aa[i]+aa[j]<aa[1]||aa[i]+aa[j]==aa[1]&&aa[i]==aa[j]) continue;
            res=(res+po[N-j])%MOD;
            //printf("(%d %d %d\n)",i,j,po[N-j]);
        }
    }
    printf("%lld\n",res);
    return;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d %d",&C,&T);
    po[0]=1;
    for(int i=1;i<=5000;i++) po[i]=(po[i-1]<<1)%MOD;
    while(T--)
    {
        scanf("%d %d",&N,&M);
  //      printf("!%d %d\n",N,M);
        for(int i=1;i<=N;i++) scanf("%d",&b[i].a);
     //   printf("~~%d\n",N);
        if(N<=10) 
        {   
            Func1();
            continue;
        }
        if(M==2*N-1)
        {
            Func2();
            continue;
        }
        if(M==2*N-2)
        {
            Func3();
            continue;
        }
        if(M==2)
        {
            Func4();
            continue;
        }
        printf("%lld\n",po[N]);
    }
    return 0;
}