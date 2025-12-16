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
const int N=10000+5,mod=998244353;
int pls(int x,int y){return x+y>=mod?x+y-mod:x+y;}
int mns(int x,int y){return x-y<0?x-y+mod:x-y;}
int mul(int x,int y){return 1ll*x*y%mod;}
int pow(int x,int k)
{
    int res=1;
    while(k)
    {
        if(k&1) res=mul(res,x);
        x=mul(x,x);
        k>>=1;
    }
    return res;
}
int fac[N],invfac[N];
void init()
{
    fac[0]=1;
    for(int i=1;i<=N-5;i++) fac[i]=mul(fac[i-1],i);
    invfac[N-5]=pow(fac[N-5],mod-2);
    for(int i=N-5;i>=1;i--) invfac[i-1]=mul(invfac[i],i);
}
int C(int m,int n)
{
    if(n<0||n>m) return 0;
    return mul(fac[m],mul(invfac[n],invfac[m-n]));
}
int A(int m,int n)
{
    if(n<0||n>m) return 0;
    return mul(fac[m],invfac[m-n]);
}
int n,m;
int a[N];
int pw2[N];
struct node
{
    int val,id,st;
    bool operator <(const node hh)const
    {
        if(val==hh.val) 
            if(st==hh.st) return id<hh.id;
            else return st>hh.st;
        else return val>hh.val;
    }
} t[N<<1];
int pos1[N],pos2[N];
int len;
int bksum[N];
int frsum[N];
int fr2sum[N];
int sum[N][N];
queue<int> q;
void solve()
{
    read(n);read(m);
    for(int i=1;i<=n;i++) read(a[i]),a[i]*=2;
    if(m<=1)
    {
        writeln(pw2[n]);
        return ;
    }
    sort(a+1,a+n+1);
    reverse(a+1,a+n+1);
    len=0;
    for(int i=1;i<=n;i++)
    {
        t[++len]=(node){a[i],i,1};
        t[++len]=(node){a[i]/2,i,2};
    }
    sort(t+1,t+len+1);
    for(int i=1;i<=len;i++)
        if(t[i].st==1) pos1[t[i].id]=i;
        else pos2[t[i].id]=i;
    t[++len]=(node){0,0,1};
    // for(int i=1;i<=len;i++)
    // {
    //     cout<<t[i].val<<" "<<t[i].id<<" "<<t[i].st<<endl;
    // }
    for(int i=1;i<=len+1;i++) bksum[i]=0;
    for(int i=1;i<=n;i++) bksum[pos1[i]]++;
    for(int i=len;i>=0;i--) bksum[i]+=bksum[i+1];
    for(int i=1;i<=len+1;i++) frsum[i]=0;
    for(int i=1;i<=n;i++) frsum[pos2[i]]++;
    for(int i=1;i<=len;i++) frsum[i]+=frsum[i-1];
    for(int i=1;i<=len+1;i++) fr2sum[i]=0;
    for(int i=1;i<=n;i++) fr2sum[pos1[i]]++;
    for(int i=1;i<=len;i++) fr2sum[i]+=fr2sum[i-1];
    int ans=0;
    for(int i=0;i<=len;i++)
        for(int j=0;j<=len;j++)
            sum[i][j]=0;
    for(int i=1;i<=n;i++) sum[pos1[i]][pos2[i]]++;
    for(int i=1;i<=len;i++)
        for(int j=1;j<=len;j++)
        {
            sum[i][j]+=sum[i-1][j]+sum[i][j-1]-sum[i-1][j-1];
        }
    for(int i=1;i<=len;i++)
    {
        while(!q.empty()) q.pop();
        int s=0;
        int S=0;
        for(int j=len;j>=i+1;j--)
        {
            if(t[i].st==1&&t[j].st==2&&t[i].id!=t[j].id)
            {
                int cnt1=sum[i-1][j-1];
                // cout<<"*"<<cnt1<<endl;
                int cur=m-2;
                cur-=cnt1;
                cur-=2*(frsum[j-1]-cnt1);
                cnt1=fr2sum[i-1];
                if(pos1[t[j].id]<i) cnt1--;
                // cout<<cnt1<<endl;
                while(!q.empty())
                {
                    int k=q.front();
                    // cout<<"**"<<k<<endl;
                    if(1ll*t[i].val+t[k].val<t[j].val*2ll)
                    {
                        s=mns(s,pw2[bksum[k+1]]);
                        // cout<<"doit"<<1ll*t[i].val+t[k].val<<" "<<t[j].val*2ll<<endl;
                        // cout<<"pop"<<k<<endl;
                        q.pop();
                    }
                    else break;
                }
                // cout<<i<<" "<<j<<" "<<s<<endl;
                ans=pls(ans,mul(mns(S,s),C(cnt1,cur)));
            }
            if(t[j].st==1) q.push(j),s=pls(s,pw2[bksum[j+1]]),S=pls(S,pw2[bksum[j+1]]);
        }
    }
        
            
    writeln(mns(pw2[n],ans));
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    init();
    pw2[0]=1;
    for(int i=1;i<=N-5;i++) pw2[i]=mul(pw2[i-1],2);
    int cid,T;
    read(cid);read(T);
    while(T--) solve();
    return 0;
}
// g++ tmp.cpp -o tmp -std=c++14 -O2 -Wall -Wextra -Wshadow -Wconversion
// 30