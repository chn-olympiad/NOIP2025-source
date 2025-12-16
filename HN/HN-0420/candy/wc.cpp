#include<bits/stdc++.h>

using namespace std;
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
const int N=100000;
int n,XInd[N+10];
struct Node
{
    int x,y;
}Inp[N+10];
bool Vis[N+10];
long long Ans,m,Dy,Add=2e18,AdInd;

bool Cmp(Node a,Node b)
{
    return a.x<b.x;
}

signed main()
{
    freopen("candy4.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=Read(),m=Read();
    for(int i=1;i<=n;i++)
    {
        Inp[i].x=Read(),Inp[i].y=Read();
        if(Add>Inp[i].x+Inp[i].y)
            Add=Inp[i].x+Inp[i].y,AdInd=i;
    }
    sort(Inp+1,Inp+1+n,Cmp);
    Inp[0].x=Inp[n+1].x=2e18;
    int l=1,r=1,Len=0;
    printf("D%lld:",Add);
    for(int i=1;Inp[i].x<=Add&&i<=n;i++)
        if(i!=AdInd)
        {
            XInd[++Len]=i;
            printf("%d ",Inp[i].x);
        }
    putchar('\n');
    for(int i=1,j=Len;i<j;)
    {
        int l=XInd[i],r=XInd[j];
        printf("D:%d %d\n",l,r);
        if(Inp[l].x+Inp[r].x<=Add)
        {
            while(Inp[l+1].x+Inp[r].x<=Add)
            printf("DDD:%d %d\n",l,r);
            Vis[l]=Vis[r]=true;
            m=m-Inp[l].x-Inp[r].x;
            Ans+=2;
            i++,j--;
        }
        else
            j--;
    }
    printf("%lld %lld\n",m,Ans);
    Ans=Ans+(m/Add)*2;
    m%=Add;
    printf("%lld %lld\n",m,Ans);
    for(int i=1;i<=n;i++)
        if(m>=Inp[i].x)
        {
            m=m-Inp[i].x;
            Ans++;
        }
    printf("%lld %lld\n",m,Ans);
    return 0;
}