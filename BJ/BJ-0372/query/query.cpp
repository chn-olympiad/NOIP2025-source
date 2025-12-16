//12:32 rp++
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const int N=5e4+3;
inline int read(){
    int x=0,w=1;
    char ch=getchar();
    for(;ch<'0'||'9'<ch;ch=getchar())if(ch=='-')w=-1;
    for(;'0'<=ch&&ch<='9';ch=getchar())x=10*x+ch-'0';
    return x*w;
}
int n,q;
ll s[N],tr[N<<2],laz[N<<2];
ull ep=1,ans;
void build(int rt,int l,int r){
    tr[rt]=laz[rt]=-1e16;
    if(l==r){return;}
    int mid=l+r>>1;
    build(rt<<1,l,mid),build(rt<<1|1,mid+1,r);
}
void update(int rt,ll v){laz[rt]=max(laz[rt],v),tr[rt]=max(tr[rt],v);}
void pushdown(int rt){
    update(rt<<1,laz[rt]),update(rt<<1|1,laz[rt]);
}
void modify(int rt,int l,int r,int s,int t,ll v){
    if(s<=l&&r<=t){update(rt,v);return;}
    pushdown(rt);
    int mid=l+r>>1;
    if(s<=mid)modify(rt<<1,l,mid,s,t,v);
    if(t>mid)modify(rt<<1|1,mid+1,r,s,t,v);
    tr[rt]=max(tr[rt<<1],tr[rt<<1|1]);
}
ll query(int rt,int l,int r,int p){
    if(l==r)return tr[rt];
    pushdown(rt);
    int mid=l+r>>1;
    if(p<=mid)return query(rt<<1,l,mid,p);
    if(p>mid)return query(rt<<1|1,mid+1,r,p);
}
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    for(int i=1;i<=n;++i)s[i]=s[i-1]+read();
    q=read();
    while(q--){
        int L=read(),R=read();build(1,1,n),ans=0;
        for(int t=L;t<=R;++t){
            for(int i=1,j=t;j<=n;++i,++j){
                modify(1,1,n,i,j,s[j]-s[i-1]);
            }
        }
        for(int i=1;i<=n;++i)ans^=ep*i*query(1,1,n,i);
        cout<<ans<<"\n";
    }return 0;
}