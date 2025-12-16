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

typedef int LineIndexType;
typedef long long LineValType;
const int LN=

class Line
{
public:
    struct Node
    {
        int Left,Right;
        LineValType Val,Lazy;
    }Tree[];
};

signed main()
{
    return 0;
}