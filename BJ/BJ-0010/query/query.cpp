#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define pow power
using namespace std;
template<typename T>void read(T &x)
{
    int f=1;
    char ch=getchar();
    x=0;
    for(;!isdigit(ch);ch=getchar()) if(ch=='-') f=-1;
    for(;isdigit(ch);ch=getchar()) x=(x<<3)+(x<<1)+ch-'0';
    x*=f;
}
template<typename T>void write(T x)
{
    if(x<0)
    {
        putchar('-');
        x=-x;
    }
    if(x>9) write(x/10);
    putchar(x%10+'0');
}
template<typename T>void writeln(T x){write(x);putchar('\n');}
template<typename T>void writesp(T x){write(x);putchar(' ');}
const int N=5e4+5;
int n;
int a[N];
ll stmx[N][20];
ll stmn[N][20];
ll sum[N];
int lg[N];
ll querymx(int l,int r)
{
    int k=lg[r-l+1];
    return max(stmx[l][k],stmx[r-(1<<k)+1][k]);
}
ll querymn(int l,int r)
{
    int k=lg[r-l+1];
    return min(stmn[l][k],stmn[r-(1<<k)+1][k]);
}
ll ans[N];
ll tmp[N];
int L,R;
void solve(int l,int r)
{
    if(r-l+1<L) return ;
    if(l==r)
    {
        ans[l]=max(ans[l],1ll*a[l]);
        return ;
    }
    int mid=l+r>>1;
    solve(l,mid);solve(mid+1,r);
    int lpos=l,rpos=r;
    for(int i=mid;i>=l;i--)
    {
        int posl=i+L-1,posr=i+R-1;
        if(posr<mid+1) 
        {
            tmp[i]=-LONG_LONG_MAX;
            lpos=i;
            break;
        }
        posl=max(mid+1,posl);
        posr=min(r,posr);
        if(posl<=posr) tmp[i]=querymx(posl,posr)-sum[i-1];
        else tmp[i]=-LONG_LONG_MAX;
    }
    for(int i=mid+1;i<=r;i++)
    {
        int posl=i-R+1,posr=i-L+1;
        if(posl>mid)
        {
            tmp[i]=-LONG_LONG_MAX;
            rpos=i;
            break;
        }
        posl=max(l,posl);
        posr=min(mid,posr);
        if(posl<=posr) tmp[i]=sum[i]-querymn(posl-1,posr-1);
        else tmp[i]=-LONG_LONG_MAX;
    }
    for(int i=lpos+1;i<=mid;i++) tmp[i]=max(tmp[i],tmp[i-1]);
    for(int i=rpos-1;i>=mid+1;i--) tmp[i]=max(tmp[i],tmp[i+1]);
    for(int i=lpos;i<=rpos;i++) ans[i]=max(ans[i],tmp[i]);
}
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    read(n);
    for(int i=1;i<=n;i++) read(a[i]),sum[i]=sum[i-1]+a[i];
    for(int i=0;i<=n;i++) stmx[i][0]=sum[i];
    for(int j=1;j<=20;j++)
        for(int i=0;i+(1<<j)-1<=n;i++)
            stmx[i][j]=max(stmx[i][j-1],stmx[i+(1<<j-1)][j-1]);
    for(int i=0;i<=n;i++) stmn[i][0]=sum[i];
    for(int j=1;j<=20;j++)
        for(int i=0;i+(1<<j)-1<=n;i++)
            stmn[i][j]=min(stmn[i][j-1],stmn[i+(1<<j-1)][j-1]);
    for(int i=2;i<=n;i++) lg[i]=lg[i>>1]+1;
    int q;
    read(q);
    while(q--)
    {
        read(L);read(R);
        for(int i=1;i<=n;i++) ans[i]=-LONG_LONG_MAX;
        solve(1,n);
        // for(int i=1;i<=n;i++) cout<<i<<" "<<ans[i]<<endl;
        ull res=0;
        for(int i=1;i<=n;i++) res^=1ull*i*ans[i];
        writeln(res);
        // exit(0);
    }
    return 0;
}
// g++ tmp.cpp -o tmp -std=c++14 -O2 -Wall -Wextra -Wshadow -Wconversion