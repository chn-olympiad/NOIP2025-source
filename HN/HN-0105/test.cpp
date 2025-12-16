#include<bits/stdc++.h>
using namespace std;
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
int fpow(int a,int b,int MOD)
{
    int res=1;
    for(;b;b>>=1,a=1ll*a*a%MOD)
        if(b&1)res=1ll*res*a%MOD;
    return res;
}
long long P,PP;
void init(long long val){P=val,PP=(((__int128)1)<<64)/val;}
long long gmod(long long val)
{
    val-=(((__int128)val*PP)>>64)*P;
    while(val>=P)val-=P;
    return val;
}
int main()
{
    //freopen(".in","r",stdin),freopen(".out","w",stdout);
    init(998244353);
    write(gmod(998244352ll*998244352));
    return 0;
}