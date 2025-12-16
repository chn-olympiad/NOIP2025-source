#include<bits/stdc++.h>
#define int long long
using namespace std;
using ull=unsigned long long;
#define getchar() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<21,stdin)),p1==p2?EOF:*p1++)
char buf[1<<23],*p1=buf,*p2=buf;
int read(){char c=getchar();int p=0,flg=1;while(c<'0'||c>'9'){if(c=='-') flg=-1;c=getchar();}while(c>='0'&&c<='9'){p=p*10+c-'0';c=getchar();}return p*flg;}
int n,m,a[50010],ans[50010],hmx[50010],A[50010],q[50010];
struct Matrix{
    int m[2][2];Matrix(){m[0][0]=m[0][1]=m[1][0]=m[1][1]=-1e18;}int*operator[](int x){return m[x];}
    friend Matrix operator+(Matrix a,Matrix b){Matrix c;c[0][0]=max(a[0][0],b[0][0]);c[0][1]=max(a[0][1],b[0][1]);return c;}
    friend Matrix operator*(Matrix a,Matrix b){
        Matrix c;c[0][0]=max(a[0][0]+b[0][0],a[0][1]+b[1][0]);c[0][1]=max(a[0][0]+b[0][1],a[0][1]+b[1][1]);
        c[1][0]=max(a[1][0]+b[0][0],a[1][1]+b[1][0]);c[1][1]=max(a[1][0]+b[0][1],a[1][1]+b[1][1]);return c;
    }
};struct seg{int l,r,flg;Matrix x,tag;}t[200010];
#define lson now<<1
#define rson now<<1|1
void build(int now,int l,int r){
    t[now]={l,r,0};if(l==r){t[now].x=Matrix();t[now].x[0][0]=A[l];return ;}
    int mid=(l+r)>>1;build(lson,l,mid);build(rson,mid+1,r);t[now].x=t[lson].x+t[rson].x;
}
void puttag(int now,Matrix v){t[now].x=t[now].x*v;t[now].tag=(t[now].flg?t[now].tag*v:v);t[now].flg=1;}
void pushdown(int now){if(!t[now].flg) return ;puttag(lson,t[now].tag);puttag(rson,t[now].tag);t[now].flg=0;}
void modify(int now,int l,int r,Matrix v){
    if(l<=t[now].l&&t[now].r<=r){puttag(now,v);return ;}
    pushdown(now);int mid=(t[now].l+t[now].r)>>1;if(l<=mid) modify(lson,l,r,v);if(mid<r) modify(rson,l,r,v);t[now].x=t[lson].x+t[rson].x;
}
int query(int now,int l,int r){
    if(l<=t[now].l&&t[now].r<=r) return t[now].x[0][1];
    pushdown(now);int mid=(t[now].l+t[now].r)>>1,res=-1e18;if(l<=mid) res=max(res,query(lson,l,r));if(mid<r) res=max(res,query(rson,l,r));return res;
}
void add(int l,int r,int k){
    Matrix v;v[0][0]=k;v[1][1]=0;
    modify(1,l,r,v);
}
void upd(int l,int r){
    if(l>r) return ;
    Matrix v;v[0][0]=v[0][1]=v[1][1]=0;
    modify(1,l,r,v);
}
signed main(){
    freopen("query.in","r",stdin);freopen("query.out","w",stdout);
    n=read();for(int i=1;i<=n;i++) a[i]=read();
    m=read();while(m--){
        int L=read(),R=read();
        if(R-L+1<=32){
            for(int i=1;i<=n;i++) ans[i]=-1e18,A[i]=A[i-1]+a[i];
            for(int len=L;len<=R;len++){
                for(int i=1,l=1,r=0;i<=n;i++){
                    for(;l<=r&&q[l]+len-1<i;l++);
                    if(i+len-1<=n){
                        for(;l<=r&&A[q[r]+len-1]-A[q[r]-1]<A[i+len-1]-A[i-1];r--);
                        q[++r]=i;
                    }
                    ans[i]=max(ans[i],A[q[l]+len-1]-A[q[l]-1]);
                }
            }
        }else{
            for(int i=n;i;i--)  A[i]=A[i+1]+a[i];
            build(1,1,n);
            upd(n-R+1,n-L+1);
            for(int i=n;i;i--){
                ans[i]=query(1,1,i);
                add(1,i,-a[i]);
                upd(max(i-R,1ll),i-L);
            }
        }
        ull Xor=0;for(int i=1;i<=n;i++) Xor^=i*ans[i];
        cout<<Xor<<'\n';
    }
    return 0;
}