#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;

const int N=5e4+10;
const ll INF=0x3f3f3f3f3f3f3f3f;

int n,q;
int a[N];
ll s[N];
ll maxn[N<<2];
vector<ll> res[N];

int read();
void write(ull x);

void pushup(int u){
    maxn[u]=max(maxn[u<<1],maxn[u<<1|1]);
}

void build(int u,int l,int r,int len){
    if(l==r){
        if(l>=len) maxn[u]=s[l]-s[l-len];
        else maxn[u]=-INF;
    }
    else{
        int mid=l+r>>1;
        build(u<<1,l,mid,len);
        build(u<<1|1,mid+1,r,len);
        pushup(u);
    }
}

ll query(int u,int l,int r,int ql,int qr){
    if(ql<=l&&r<=qr) return maxn[u];
    else{
        int mid=l+r>>1;
        if(qr<=mid) return query(u<<1,l,mid,ql,qr);
        else if(ql>mid) return query(u<<1|1,mid+1,r,ql,qr);
        return max(query(u<<1,l,mid,ql,qr),query(u<<1|1,mid+1,r,ql,qr));
    }
}

int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    // freopen("sample.in","r",stdin);
    // freopen("sample.out","w",stdout);
    
    n=read();
    for(int i=1;i<=n;i++){
        a[i]=read();
        s[i]=s[i-1]+a[i];
    }

    for(int len=1;len<=n;len++){
        build(1,1,n,len);
        for(int i=1;i<=n;i++){
            ll val=query(1,1,n,max(i,len),min(i+len-1,n));
            res[i].push_back(val);
        }
    }

    q=read();
    while(q--){
        int l=read(),r=read();
        ull ans=0;
        for(int i=1;i<=n;i++){
            ll val=-INF;
            for(int j=l-1;j<r;j++){
                val=max(val,res[i][j]);
            }
            ans^=(ull)val*i;
        }
        write(ans);
        putchar('\n');
    }
    return 0;
}
int read(){
    int x=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while('0'<=ch&&ch<='9'){
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*f;
}
void write(ull x){
    if(x<0) x=-x,putchar('-');
    if(x>9) write(x/10);
    putchar(x%10+'0');
}