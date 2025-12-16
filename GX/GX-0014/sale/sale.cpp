#include<cstdio>
#include<algorithm>
using namespace std;

const int nn=5003;
//const int n_n=nn*nn;
const int mm=nn<<1;
const long long mod=998244353;
const int inf=0x3f3f3f3f;

//long long J[mm],NJ[mm];
//long long my_pow(long long,long long);
//long long suanZHS(int,int);

long long w2[mm];
int s[nn][nn];

int n,m;
int a[nn];

bool cmp1(int,int);

int b1[nn],b2[nn];

/*struct Tsy{
    int val,key,num;
};
bool cmpT(Tsy,Tsy);
Tsy c[n_n];int cx;*/

inline void work();

int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

//    J[0]=1;for(int i=1;i<mm;i++) J[i]=J[i-1]*i%mod;
//    NJ[mm-1]=my_pow(J[mm-1],mod-2);
//    for(int i=mm-2;i>=0;i--) NJ[i]=NJ[i+1]*(i+1)%mod;

    w2[0]=1;for(int i=1;i<mm;i++){w2[i]=w2[i-1]<<1;if(w2[i]>=mod)w2[i]-=mod;}

    for(int i=0;i<nn;i++) s[i][0]=1;
    for(int i=1;i<nn;i++) for(int j=1;j<nn;j++)
    {
        s[i][j]=s[i-1][j-1]+s[i-1][j];
        if(s[i][j]>=mod) s[i][j]-=mod;
    }

//    printf("Yes\n");//

    int qc,t;
    scanf("%d%d",&qc,&t);
    while(t--) work();

    return 0;
}

inline void work()
{
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;i++) scanf("%d",&a[i]);

    sort(a+1,a+1+n,cmp1);
//    printf("a[]=");for(int i=1;i<=n;i++) printf("%d ",a[i]);puts("");//

    if(m==1||a[1]==a[n]){printf("%lld\n",w2[n]);return;}

    b1[1]=1;
    for(int i=2;i<=n;i++)
    {
        b1[i]=b1[i-1];
        while(a[b1[i]]>=(a[i]<<1)) b1[i]++;
    }
//    printf("b1[]=");for(int i=1;i<=n;i++) printf("%d ",b1[i]);puts("");//

//    cx=0;

//    printf("w-OK1\n");//

    long long ans=0;
    for(int i=2;i<=n;i++)
    {
//        printf("f-OK0 i=%d\n",i);//
        /*for(int j=b1[i];a[j]>a[i];j++)
        {
            c[++cx]={suanZHS(i-2,m-2-(j-1)),a[j]-a[i],i};
            if(ans>=mod) ans-=mod;
//            printf("i=%d j=%d c={%d,%d}\n",i,j,c[cx].val,c[cx].key);//
        }*/
        for(int j=i-1,now=n+1;j>=b1[i];j--)
        {
//            printf("f-f-OK0 i=%d,j=%d\n",i,j);//
            if(a[i]==a[j]) continue;
//            printf("f-f-OK1 i=%d,j=%d\n",i,j);//
            while(now>1&&a[now-1]+a[i]<a[j]) now--;
//            printf("f-f-OK2 i=%d,j=%d\n",i,j);//
            if(m-2-(j-1)>=0&&i-2>=m-2-(j-1)) ans=(ans+s[i-2][m-2-(j-1)]*w2[n-now+1])%mod;
//            printf("f-f-OK3 i=%d,j=%d\n",i,j);//
        }
    }
//    printf("w-OK2\n");//

//    printf("ans1=%lld\n",ans);//

    /*for(int i=1,now=n+1;i<=cx;i++)
    {
        while(c[i].key>a[now-1]) now--;
        ans+=c[i].val*w2[n-now+1];
//        if(c[i].num<now) ans+=c[i].val*(w2[n-now+1]-1);
//        else
//        {
//            ans+=c[i].val*(w2[n-c[i].num]-1);
////            printf("Yes\n");//
//        }
        ans%=mod;
    }*/

    ans=w2[n]-ans;
    if(ans<0) ans+=mod;

    printf("%lld\n",ans);

    return;
}

bool cmp1(int x,int y)
{
    return x>y;
}
//bool cmpT(Tsy p1,Tsy p2)
//{
//    return p1.key<p2.key;
//}

long long my_pow(long long a,long long b)
{
    long long res=1;
    while(b)
    {
        if(b&1) res=res*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return res;
}
//long long suanZHS(int x,int y)
//{
//    if(y>x||y<0) return 0;
//    return J[x]*NJ[y]%mod*NJ[x-y]%mod;
//}

/*
0 1
5 2
100496202 339731517 239235315 478470630 339731517
*/
