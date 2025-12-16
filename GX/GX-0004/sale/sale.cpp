#include<bits/stdc++.h>
#define Ld long double
#define L long long
using namespace std;
constexpr int Mn=5003,M=998244353;
L mi(L a,L b)
{
    L c=1;
    while(b)
    {
        if(b&1)(c*=a)%=M;
        (a*=a)%=M;
        b>>=1;
    }
    return c;
}
struct I
{
    int C,w;
    bool operator < (const I& k)const
    {
        if(C*k.w==w*k.C)return C>k.C;
        return C*k.w>w*k.C;
    }
}k[Mn];
int n,m,c[Mn],p[Mn];
L y,Pm[Mn];
void C1()
{
    bool F=1;
    L g=0,z=0;
    int S,i,m2;
    for(S=0;S<(1<<n);S++)
    {
        F=1;
        for(i=1;i<=n;i++)p[i]=i;
        for(i=1;i<=n;i++)
        {
            if( ( S>>(i-1) ) &1 )k[i]={c[i],2};
            else k[i]={c[i],1};
        }
        sort(k+1,k+n+1);
        z=0;
        m2=m;
        for(i=1;i<=n;i++)if(m2>=k[i].w)
        {
            z+=k[i].C;
            m2-=k[i].w;
        }
        do
        {
            g=0;
            m2=m;
            for(i=1;i<=n;i++)if(m2>=k[p[i]].w)
            {
                g+=k[p[i]].C;
                m2-=k[p[i]].w;
            }
            if(g>z)
            {
                F=0;
                break;
            }
        }
        while(next_permutation(p+1,p+n+1));
        if(F)y++;
    }
    cout<<y<<'\n';
}
void C2()
{
    int i,j=2,h,p;
    while(j<=n&&c[j]*2>c[1])j++;//zui da xing jia bi shi w=2 de
    y=n-j+2;
    while(j<=n)
    {
        for(h=j+1;h<=n;h++)
            if(c[j]+c[h]<=c[1])
                (y+=Pm[n-h])%=M;
        j++;
    }
    (y+=mi(2,n-1))%=M;
    for(i=2;i<=n;i++)
    {
        if(2LL*c[i]<c[i-1])break;
        for(j=i+1;j<=n;j++)
            if(c[i]+c[j]>=c[1])
                (y+=mi(2,n-j))%=M;
    }
    cout<<y<<'\n';
}
void C()
{
    y=0;
    int i;
    cin>>n>>m;
    for(i=1;i<=n;i++)cin>>c[i];
    if(m==1)
    {
        cout<<mi(2,n)<<'\n';
        return;
    }
    sort(c+1,c+n+1,greater<int>());
    if(c[1]==c[n])
    {
        cout<<mi(2,n)<<'\n';
        return;
    }
    if(n==1)
    {
        cout<<"2\n";
        return;
    }
    if(n<=5)
    {
        C1();
        return;
    }
    if(m==2)
    {
        C2();
        return;
    }
    C1();
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int i,t;
    Pm[0]=1;
    for(i=1;i<Mn;i++)Pm[i]=Pm[i-1]*2%M;
    cin>>i>>t;
    while(t--)C();
    return 0;
}
