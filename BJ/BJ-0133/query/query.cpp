#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=50010;
int a[N],s[N],ans[N],q[N],res[N];
struct node{
    int l,r,maxx,lazy;
}p[4*N];
void build(int pos,int l,int r){
    p[pos].l=l,p[pos].r=r;p[pos].lazy=-1e18;
    if(l==r) {
        p[pos].maxx=-1e18;
        return ;
    }
    int mid=(p[pos].l+p[pos].r)/2;
    build(pos*2,l,mid);build(pos*2+1,mid+1,r);
    p[pos].maxx=max(p[pos*2].maxx,p[pos*2+1].maxx);
}
void pd(int pos){
    p[pos*2].maxx=max(p[pos*2].maxx,p[pos].lazy);p[pos*2].lazy=max(p[pos*2].lazy,p[pos].lazy);
    p[pos*2+1].maxx=max(p[pos*2+1].maxx,p[pos].lazy);p[pos*2+1].lazy=max(p[pos*2+1].lazy,p[pos].lazy);
    p[pos].lazy=-1e18;
}
void update(int pos,int l,int r,int v){
    if(p[pos].l==l&&p[pos].r==r){
        p[pos].maxx=max(p[pos].maxx,v);
        p[pos].lazy=max(p[pos].lazy,v);
        return ;
    }
    pd(pos);
    int mid=(p[pos].l+p[pos].r)/2;
    if(l<=mid) update(pos*2,l,min(r,mid),v);
    if(r>mid) update(pos*2+1,max(mid+1,l),r,v);
    p[pos].maxx=max(p[pos*2].maxx,p[pos*2+1].maxx);
}
int query(int pos,int x){
    if(p[pos].l==p[pos].r) return p[pos].maxx;
    pd(pos);
    int mid=(p[pos].l+p[pos].r)/2;
    if(x<=mid) return query(pos*2,x);
    else return query(pos*2+1,x);
}
signed main(){
    freopen("query.in","r",stdin);freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int n;cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
    int Q;cin>>Q;
    //build(1,1,n);
    while(Q--){
        int L,R;cin>>L>>R;
        //for(int i=1;i<=n;i++) ans[i]=-1e18;
        /*if(L==R){
            int k=L;
            int h=1,t=0;
            for(int i=k;i<=n;i++){
                while(h<=t&&s[i]-s[i-k]>s[q[t]]-s[q[t]-k]) t--;
                while(h<=t&&i-q[h]>k) h++;
                q[++t]=i;
                res[i-k+1]=s[q[h]]-s[q[h]-k];
            }
            for(int i=1;i<=n-k+1;i++) cout<<res[i]<<" ";
            cout<<'\n';
            continue;
        }*/
        build(1,1,n);
        for(int j=L;j<=R;j++){
            for(int i=1;i<=n;i++){
                if(i+j-1>n) break;
                update(1,i,i+j-1,s[i+j-1]-s[i-1]);
            }
        }
        
        unsigned long long res=0;
        for(int i=1;i<=n;i++) {
            //cout<<ans[i]<<'\n';
            res^=(unsigned long long)i*query(1,i);
        }
        cout<<res<<'\n';
    }
   
}