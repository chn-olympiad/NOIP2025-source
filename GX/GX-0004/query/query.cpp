#include<iostream>
#include<cstring>
#define L long long
using namespace std;
constexpr int Mn=5e4+11,Mn2=2003,Mn3=1030;
struct Sgt
{
    struct I{int a,b;L H;}t[Mn2<<2];
    void H(int s,int a,int b,L *c)
    {
        t[s].a=a;
        t[s].b=b;
        if(a==b)
        {
            t[s].H=c[a];
            return;
        }
        int m=(a+b)>>1,q=s<<1;
        H(q,a,m,c);
        H(q|1,m+1,b,c);
        t[s].H=max(t[q].H,t[q|1].H);
    }
    L C(int s,int a,int b)
    {
        if(b<t[s].a||a>t[s].b)return -1e16;
        if(a<=t[s].a&&t[s].b<=b)return t[s].H;
        int q=s<<1;
        return max(C(q,a,b),C(q|1,a,b));
    }
}T[Mn2];
void Cm(L &y,L x){if(y<x)y=x;}
L y[Mn2][Mn2],z;
unsigned long long z2;
int n,Q,c[Mn],ql,qr,i,j,h,p;
bool F1,F2;
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    memset(y,0xcf,sizeof y);
    int i;
    cin>>n;
    for(i=1;i<=n;i++)cin>>c[i];
    for(i=1;i<=n;i++)
    {
        j=1;
        h=j+i-1;
        z=0;
        for(p=j;p<=h;p++)z+=c[p];
        while(h<=n)
        {
            for(p=j;p<=h;p++)Cm(y[p][i],z);
            z-=c[j++];
            z+=c[++h];
        }
    }
    for(i=1;i<=n;i++)T[i].H(1,1,n,y[i]);
    cin>>Q;
    while(Q--)
    {
        cin>>ql>>qr;
        z2=0;
        for(i=1;i<=n;i++)
            z2^=((unsigned long long)(T[i].C(1,ql,qr)*i));
        cout<<z2<<'\n';
    }
    return 0;
}
