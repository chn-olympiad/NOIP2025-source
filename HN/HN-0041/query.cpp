#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define ll long long
#define ull unsigned long long
#ifdef int
const int inf=1e18;
#else 
const int inf=1e9;
#endif
const int N=5e4+5;
int n,q,a[N];
inline int read(){
    register int x(0),t(0);
    static char ch=getchar();
    while(!isdigit(ch)) t|=ch=='-',ch=getchar();
    while(isdigit(ch)) x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
    return t?-x:x;
}
struct PQ{
    priority_queue<int> q,p;
    inline void push(int x){q.push(x);}
    inline void del(int x){p.push(x);}
    inline int top(){while(q.size()&&p.size()&&q.top()==p.top()) q.pop(),p.pop();return q.top();}
    inline void clear(){
        priority_queue<int>().swap(p);
        priority_queue<int>().swap(q);
    }
}Q;
struct line{
    int nxt,to,w;
}p[N*300];
int cnt;
int head[N];
inline void add(int x,int y,int w){
    p[++cnt]={head[x],y,w};
    head[x]=cnt;
}
int L,R;
int S[N];
int vis[N];
int lt[N];
inline void work(){
    fill(head,head+n+2,0);cnt=0;
    for(int i=0;i<=n+1;i++) vis[i]=inf;
    for(int i=0;i<=n-L;i++){
        for(int j=min(i+R,n);j>=i+L;j=lt[j]){
            if(vis[j]<S[i]) break;
            vis[j]=S[i];
            add(i+1,S[j]-S[i],1);
            add(j+1,S[j]-S[i],-1);
        }
    }
    Q.clear();
    ull res=0;
    for(int i=1;i<=n;i++){
        for(int j=head[i];j;j=p[j].nxt){
            if(p[j].w==1) Q.push(p[j].to);
            else Q.del(p[j].to);
        }
        ull val=Q.top();
        res^=val*i;
    }
    cout<<res<<'\n';
}
int sta[N],tp;
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    for(int i=1,sum=0;i<=n;i++) sum+=read(),S[i]=sum;
    sta[tp=1]=0;
    for(int i=1;i<=n;i++){
        while(tp&&S[sta[tp]]<=S[i]) tp--;
        lt[i]=sta[tp];
        sta[++tp]=i;
    }
    q=read();
    while(q--){
        L=read();R=read();
        work();
    }
    return 0;
}