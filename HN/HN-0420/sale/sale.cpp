#include<bits/stdc++.h>

using namespace std;
#define int long long
#define INPUT long long
char INPUT_Suf[1<<20],*INPUT_p1,*INPUT_p2;
#define getchar() (INPUT_p1==INPUT_p2&&(INPUT_p2=(INPUT_p1=INPUT_Suf)+fread(INPUT_Suf,1,1<<20,stdin),INPUT_p1==INPUT_p2))?EOF:*INPUT_p1++
INPUT Read()
{
    INPUT Re=0,f=1;
    char n;
    while((n=getchar())<'0'||n>'9')
    {
        if(n=='-')f=-1;
        if(n==EOF)exit(0);
    }
    Re=(n^48)*f;
    while((n=getchar())>='0'&&n<='9')
        Re=(Re<<1)+(Re<<3)+(n^48)*f;
    return Re;
}
const int N=5000;
const int M=10000;
const long long Mod=998244353;
int n,m;
long long a[N+10],Bag[N+10][M+10],OutAns;
struct Node
{
    int Ind;
    double Val;
    friend bool operator<(Node x,Node y)
    {
        if(x.Val==y.Val&&a[x.Ind]==a[y.Ind])return x.Ind<y.Ind;
        else if(x.Val==y.Val)return a[x.Ind]>a[y.Ind];
        return x.Val>y.Val;
    }
}Xjb[N+10];

int w[N+10];

void Dfs(int Now)
{
    if(Now==n+1)
    {
        INPUT Max=0,Ans=0;
        for(int j=0;j<=m;j++)
        Bag[0][j]=Bag[1][j]=0;
        int Now=m;
        for(int i=0;i<n;i++)
        {
            for(int j=m;j>=0;j--)Bag[(i+1)&1][j]=0;
            for(int j=m;j>=0;j--)
            {
                if(j+w[i+1]<=m)Bag[(i+1)&1][j+w[i+1]]=max(Bag[(i+1)&1][j+w[i+1]],Bag[i&1][j]+a[i+1]);
                Bag[(i+1)&1][j]=max(Bag[(i+1)&1][j],Bag[i&1][j]);
            }
        }
        for(int j=0;j<=m;j++)Max=max(Max,Bag[n&1][j]);
        for(int i=1;i<=n;i++)Xjb[i]={i,a[i]/(double)w[i]};
        sort(Xjb+1,Xjb+1+n);
        for(int i=1;i<=n;i++)
        {
            if(Now<w[Xjb[i].Ind])continue;
            Now-=w[Xjb[i].Ind];
            Ans+=a[Xjb[i].Ind];
        }
        OutAns=OutAns+(Max==Ans);
        return;
    }
    w[Now]=1;Dfs(Now+1);
    w[Now]=2;Dfs(Now+1);
}

void Work()
{
    OutAns=0;
    n=Read(),m=Read();
    for(int i=1;i<=n;i++)a[i]=Read();
    Dfs(1);
    printf("%lld\n",OutAns);
}

signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c=Read();
    for(int t=Read();t;t--)Work();
    return 0;
}