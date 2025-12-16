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
void Write(__int128 x,char End='\n')
{
    char Print[100];int Ind=0;
    while(x)
    {
        Print[++Ind]=x%10+48;
        x/=10;
    }
    for(int i=Ind;i>=1;i--)
        putchar(Print[i]);
    putchar(End);
}
const int N=50000;
int n,q;
__int128 a[N+10],S64;

signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    S64=1;for(int i=1;i<=64;i++)S64=S64*2;
    n=Read();
    for(int i=1;i<=n;i++)a[i]=a[i-1]+Read();
    q=Read();
    for(int i=1;i<=q;i++)
    {
        int Ll=Read(),Rr=Read();
        __int128 Re=0;
        for(int j=1;j<=n;j++)
        {
            __int128 Max=0;
            for(int Len=Ll;Len<=Rr;Len++)
                for(int Len1=1;Len1<=Len;Len1++)
                {
                    int l=j-Len1+1;
                    int r=l+Len-1;
                    Max=max(Max,a[r]-a[l-1]);
                }
            Re=Re^(i*Max%S64);
        }
        
    }
    return 0;
}