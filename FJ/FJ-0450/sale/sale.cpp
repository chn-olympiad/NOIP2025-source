#include<bits/stdc++.h>
#define N 5050
#define mod 998244353
int read()
{
    int x=0,f=0; char ch=getchar();
    while(ch<'0'||ch>'9')f|=ch=='-',ch=getchar();
    while(ch>='0'&&ch<='9')x=x*10+(ch-'0'),ch=getchar();
    return f?-x:x;
}

int Add(int x,int y){return x+y<mod?x+y:x+y-mod;}
int Sub(int x,int y){return x<y?x-y+mod:x-y;}
void Pls(int &x,int y){x=Add(x,y);}
void Dec(int &x,int y){x=Sub(x,y);}
int Mul(int x,int y){long long r=1ll*x*y; return r<mod?r:r%mod;}

int n,m,a[N],c[N][N],pw[N];

void work()
{
    n=read(),m=read();
    for(int i=1;i<=n;++i)a[i]=read();
    pw[0]=1; for(int i=1;i<=n;++i)pw[i]=Mul(pw[i-1],2);
    for(int i=0;i<=n;++i)c[i][0]=1;
    for(int i=1,j;i<=n;++i)for(j=1;j<=i;++j)c[i][j]=Add(c[i-1][j-1],c[i-1][j]);
    std::sort(a+1,a+1+n,std::greater<>{});
    int ans=0;
    for(int y=1,x,z,i;y<=n;++y)for(x=y-1,z=n;x;--x)
    {
        if(a[x]>=a[y]*2) break;
        while(a[z]+a[y]<a[x])--z;
        if(m-x-1<0||y-2<m-x-1)continue;
        if(a[x]>a[y])Pls(ans,c[y-2][m-x-1]);
        Pls(ans,Mul(c[y-2][m-x-1],pw[n-z]-1));
    }
    printf("%d\n",Sub(pw[n],ans));
}

main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    read();
    for(int t=read();t--;work());
}