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
int n;
long long m,Inp[N+10][3],Ans;

struct QNode
{
    int Ind,l;
    friend bool operator<(QNode a,QNode b)
    {
        return Inp[a.Ind][a.l]>Inp[b.Ind][b.l];
    }
};

priority_queue<QNode>Que;

signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=Read(),m=Read();
    for(int i=1;i<=n;i++)
    {
        Inp[i][1]=Read(),Inp[i][2]=Read();
        Que.push({i,1});
    }
    while(true)
    {
        QNode Now=Que.top();Que.pop();
        if(m<Inp[Now.Ind][Now.l])break;
        // printf("D:%d %d %lld\n",Now.Ind,Now.l,Inp[Now.Ind][Now.l]);
        m=m-Inp[Now.Ind][Now.l];
        Ans++;
        Que.push({Now.Ind,Now.l==1?2:1});
    }
    printf("%lld\n",Ans);
    return 0;
}