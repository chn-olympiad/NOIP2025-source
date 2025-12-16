bool M1;
#include<bits/stdc++.h>

#define ll long long
#define pc putchar
#define pb push_back
#define pir pair<int,int>
#define plr pair<ll,ll>
#define fi first
#define se second
#define mid ((l+r)>>1)

using namespace std;

ll read(){
    ll w,f=1;char c;
    while((c=getchar())>'9'||c<'0')
        if(c=='-')f=-1;
    w=c-'0';
    while((c=getchar())>='0'&&c<='9')
        w=w*10+c-'0';
    return w*f;
}

signed NEV[105],NE;
void print(ll x){
    if(x<0)
        pc('-'),x=-x;
    if(x==0)
        pc('0');
    while(x)
        NEV[++NE]=x%10,x/=10;
    while(NE)
        pc(NEV[NE--]+'0');
}

const int N=8e3+5;

struct edge{
    int v,nxt;
}e[N<<1];
int head[N],tott;
void add(int u,int v){e[++tott]={v,head[u]},head[u]=tott;}

const int N1=125;

int g[N1][N1][N1];
int sz[N];
void dfs1(int u,int faa){
    sz[u]=1;
    for(int i=head[u];i;i=e[i].nxt){
        int v=e[i].v;
        if(v==faa)
            continue;
        dfs1(v,u);
        sz[u]+=sz[v];
    }
}

bool M2;
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cerr<<(&M1-&M2)/1024.0/1024.0<<endl;
    int _T=read();
    while(_T--){
        int n=read(),m=read();
        for(int i=1;i<=n;i++)
            head[i]=0;tott=0;
        for(int i=2;i<=n;i++)
            add(read(),i);
        dfs1(1,0);
        if(m==2){
            int mx=0,cnt=0;
            int sum=0;
            for(int i=head[1];i;i=e[i].nxt){
                int v=e[i].v;
                if(sz[v]==1)
                    cnt++;
                mx=max(mx,sz[v]);
                sum+=sz[v];
            }print(sum+mx),pc('\n');
        }
    }
    return 0;
}
