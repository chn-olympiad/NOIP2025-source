#include<bits/stdc++.h>
#define For(i,s,t) for(int i=(s);i<=(t);++i)
#define Down(i,s,t) for(int i=(s);i>=(t);--i)
#define eps 1e-6
#define inf 0x3f3f3f3f
#define Inf 4e18
#define ls (i<<1)
#define rs (i<<1|1)
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int,int> pii;
char buf[1<<20],*p1,*p2;
#define gc() (p1==p2 ? p2=buf+fread(p1=buf,1,1<<20,stdin),p1==p2 ? EOF : *p1++ : *p1++)
#define read() ({\
    int x=0,f=1;\
    char c=gc();\
    while(c<'0' || '9'<c) f=(c=='-' ? -1 : 1),c=gc();\
    while('0'<=c && c<='9') x=(x<<1)+(x<<3)+(c&15),c=gc();\
    x*f;\
})
inline int max(int x,int y){return x>y ? x : y;}
inline int min(int x,int y){return x<y ? x : y;}
inline ll max(ll x,ll y){return x>y ? x : y;}
inline ll min(ll x,ll y){return x<y ? x : y;}
const int N=5e4+100;
int n,q,a[N],b[N];
ll d[N];
struct Tree{int l,r;ll tag;}t[N<<2];
void build(int i,int l,int r){
    t[i].l=l,t[i].r=r,t[i].tag=-Inf;
    if(l==r) return;
    int mid=l+r>>1;
    build(ls,l,mid);
    build(rs,mid+1,r);
}
void update(int i,int l,int r,ll k){
    if(l<=t[i].l && t[i].r<=r){
        t[i].tag=max(t[i].tag,k);
        return;
    }
    int mid=t[i].l+t[i].r>>1;
    if(l<=mid) update(ls,l,r,k);
    if(mid<r) update(rs,l,r,k);
}
ll ask(int i,int x){
    if(t[i].l==t[i].r) return t[i].tag;
    int mid=t[i].l+t[i].r>>1;
    return max(t[i].tag,x<=mid ? ask(ls,x) : ask(rs,x));
}
int Ans[513][N];
vector<int> qid[N];
void solve(int x){
    build(1,1,n);
    For(i,x,n) update(1,i-x+1,i,d[i]-d[i-x]);
    For(i,1,n) b[i]=ask(1,i);
}
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    For(i,1,n) a[i]=read(),d[i]=d[i-1]+a[i];
    q=read();
    if(q<=512){
        int l,r,mx=0;
        For(i,1,q){
            l=read(),r=read(),mx=max(mx,r);
            For(j,l,r)
                qid[j].push_back(i);
            For(j,1,n) Ans[i][j]=-inf;
        }
        For(x,1,mx){
            solve(x);
            for(int id : qid[x])
                For(i,1,n) 
                    Ans[id][i]=max(Ans[id][i],b[i]);
        }
        ull res=0;
        For(i,1,q){
            res=0;
            // For(j,1,n) printf("%d ",Ans[i][j]);
            // putchar('\n');
            For(j,1,n) res^=(ull)Ans[i][j]*j;
            printf("%llu\n",res);
        }
    }
    else{
        int l,r;
        For(i,1,q){
            l=read(),r=read();
            solve(l);
            ull res=0;
            For(j,1,n) res^=(ull)b[j]*j;
            printf("%llu\n",res);
        }
    }
    return 0;
}