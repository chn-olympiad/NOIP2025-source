#include<bits/stdc++.h>
using namespace std;
#define maxn 50004
#define ll long long
#define frp freopen
#define fio(in,out) frp(in,"r",stdin),frp(out,"w",stdout)
void bug(){cout<<endl;}
template<typename T,typename ... Ts>
void bug(T x,Ts ... y){cout<<x<<" ",bug(y...);}
template<typename T=int>
T read(){
    T res=0,f=1;char c;
    for(;(c=getchar())<'0'||c>'9';c=='-'?f=-f:0);
    while(c>='0'&&c<='9')res=(res<<3)+(res<<1)+c-'0',c=getchar();
    return res*f;
}
#define ull unsigned ll
int n,m,a[maxn];
ll s[maxn],t[maxn],tag[maxn<<2];
ull ans[maxn];
struct dat{
    int l,r;ll s;
};
vector<pair<int,int> >q[maxn];
void build(int l,int r,int o)
{
    tag[o]=-2e18;
    if(l==r)return;
    int mid=l+r>>1;
    build(l,mid,o<<1),build(mid+1,r,o<<1|1);
}
void modify(int l,int r,int o,int L,int R,ll v)
{
    if(L<=l&&r<=R){tag[o]=max(tag[o],v);return;}
    int mid=l+r>>1;
    if(L<=mid)modify(l,mid,o<<1,L,R,v);
    if(mid<R)modify(mid+1,r,o<<1|1,L,R,v);
}
ll query(int l,int r,int o,int i)
{
    if(l==r)return tag[o];
    int mid=l+r>>1;
    if(i<=mid)return max(query(l,mid,o<<1,i),tag[o]);
    return max(query(mid+1,r,o<<1|1,i),tag[o]);
}
void add(int l,int r)
{
    ll w=s[r]-s[l-1];
    if(r-l+1<=16){
        for(int i=l;i<=r;++i)t[i]=max(t[i],w);
    }
    else modify(1,n,1,l,r,w);
}
void solve(int id)
{
    int i;
    for(i=1;i<=n;++i)
        ans[id]^=max(t[i],query(1,n,1,i))*((ull)i);
}
int main(){
    int i,j,l,r;
    fio("query.in","query.out");
    n=read();
    for(i=1;i<=n;++i)a[i]=read(),s[i]=s[i-1]+a[i];
    m=read();
    for(i=1;i<=m;++i)l=read(),r=read(),q[r].push_back({l,i});
    for(i=1;i<=n;++i)
    {
        sort(q[i].begin(),q[i].end(),[](pair<int,int> x,pair<int,int> y){return x>y;});
        j=i;
        for(l=1;l<=n;++l)t[l]=-2e18;
        build(1,n,1);
        for(auto t:q[i]){
            while(j>=t.first){
                for(l=1;l+j-1<=n;++l)add(l,l+j-1);
                --j;
            }
            solve(t.second);
        }
        
    }
    for(i=1;i<=m;++i)printf("%llu\n",ans[i]);
    return 0;
}