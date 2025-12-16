#include <bits/stdc++.h>
using namespace std;
int n;
const int N=5e4+5;
int a[N];
int q,L,R;

long long tr[N<<2],lt[N<<2];
#define lc (p<<1)
#define rc (p<<1|1)
void build(int p,int l,int r){
    tr[p]=lt[p]=-1e18;
    if(l==r) return ;
    int m=l+r>>1;
    build(lc,l,m),build(rc,m+1,r);
    tr[p]=max(tr[lc],tr[rc]);
}
void push_down(int p){
    tr[lc]=max(tr[lc],lt[p]);
    tr[rc]=max(tr[rc],lt[p]);
    lt[lc]=max(lt[lc],lt[p]);
    lt[rc]=max(lt[rc],lt[p]);
    lt[p]=-1e18;
}
void upd(int p,int l,int r,int ul,int ur,long long k){
    if(ul<=l&&r<=ur){
        tr[p]=max(tr[p],k);
        lt[p]=max(lt[p],k);
        return ;
    }
    push_down(p);
    int m=l+r>>1;
    if(ul<=m) upd(lc,l,m,ul,ur,k);
    if(ur>m) upd(rc,m+1,r,ul,ur,k);
    tr[p]=max(tr[lc],tr[rc]);
}
long long query(int p,int l,int r,int x){
    if(l==r) return tr[p];
    push_down(p);
    int m=l+r>>1;
    if(x<=m) return query(lc,l,m,x);
    else return query(rc,m+1,r,x);
}

int f[N];

int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++){
        f[i]=f[i-1]+a[i];
    }
    cin>>q;
    while(q--){
        unsigned long long ans=0;
        cin>>L>>R;
        build(1,1,n);
        for(int i=1;i<=n;i++){
            for(int len=L,j=i+L-1;j<=n&&len<=R;len++,j++){
                //cout<<i<<j<<' '<<f[j]-f[i-1]<<endl;
                upd(1,1,n,i,j,f[j]-f[i-1]);
            }
            
        }
        for(int i=1;i<=n;i++){
            unsigned long long k=i;
            k*=query(1,1,n,i);
            //cout<<query(1,1,n,i)<<' ';
            ans=ans^k;
        }
        cout<<ans<<endl;
    }
}