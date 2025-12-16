#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int read()
{
    int res=0,flg=0;
    char ch=getchar();
    while(!isdigit(ch))flg|=(ch=='-'),ch=getchar();
    while(isdigit(ch))res=(res<<3)+(res<<1)+ch-'0',ch=getchar();
    return flg?-res:res;
}
void write(int val)
{
    if(val<0)putchar('-'),val=-val;
    if(val>9)write(val/10);
    putchar((val%10)+'0');
}
int n,m,res=0;
int x[N],y[N];
signed main()
{
    freopen("candy.in","r",stdin),freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
        x[i]=read(),y[i]=read()+x[i];
    sort(y+1,y+n+1),sort(x+1,x+n+1);
    for(int i=0,tmp=0;i<=n&&tmp<=m;tmp+=x[++i])
        res=max(res,i+((m-tmp)/y[1])*2);
    write(res);
    return 0;
}