#include<bits/stdc++.h>
using namespace std;
unsigned long long mod=1;
int n,q,a[251666];
long long s[251666];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    for (int i=1;i<=63;i++) mod*=2;
    scanf("%d",&n);
    for (int i=1;i<=n;i++) scanf("%d",&a[i]),s[i]=s[i-1]+a[i];
    scanf("%d",&q);
    for (int l,r;q--;){
        scanf("%d%d",&l,&r);
        unsigned long long ans=0LL;
        for (int i=1;i<=n;i++){
            long long cnt=-1e18;
            for (int j=1;j<=i;j++){
                for (int k=max(j+l-1,i);k<=n&&k-j+1<=r;k++){
                    cnt=max(cnt,s[k]-s[j-1]);
                }
            }
            unsigned long long res=0;
            if (i*cnt>=0) res=i*cnt;
            else{
                res=i*cnt+mod;
                res+=mod;
            }
            ans=(ans^(res));
        }
        printf("%llu\n",ans);
    }
}
/*long long pq(long long a,long long b,long long mod){
    long long res=0;
    for (;b>0;b/=2){
        if (b%2==1) res+=a;
        a*=a;
        res%=mod;
        a%=mod;
    }
    return res;
}
inline void buildtree(int l,int r,int k,int x){
    if (l==x&&r==x){
        f[k]=x;
        return;
    }
    int mid=(l+r)/2;
    if (k<=mid) buildtree(l,mid,k*2,x);
    else buildtree(mid+1,r,k*2+1,x);
}
inline void add(int l,int r,int k,int x,int y,long long s){
    if (l==x&&r==y){
        v[k]+=(y-x+1)*s;
        f[k]+=(y-x+1)*s;
        return;
    }
    v[k]+=(y-x+1)*s;
    int mid=(l+r)/2;
    if (y<=mid) add(l,mid,k*2,x,y,s);
    else if (x>mid) add(mid+1,r,k*2+1,x,y,s);
    else{
        add(l,mid,k*2,x,mid,s);
        add(mid+1,r,k*2+1,mid+1,y,s);
    }
}
long long ck(int l,int r,int k,int x,int y,long long s){
    if (l==x&&r==y){
        return v[k];
    }
    int mid=(l+r)/2;
    if (y<=mid) return add(l,mid,k*2,x,y,s);
    else if (x>mid) return add(mid+1,r,k*2+1,x,y,s);
    else return add(l,mid,k*2,x,mid,s)+add(mid+1,r,k*2+1,mid+1,y,s);
}
long long dij(int s,int t){
    for (int i=1;i<=n;i++) d[i]=1e18;
    d[s]=0;
    st.clear();
    for (int i=1;i<=n;i++) st.insert({d[i],i});
    for (;!st.empty();){
        int x=st.begin()->first;
        st.erase(st.begin());
        for (auto i:e[x])if (d[i.to]>d[x]+i.v){
            st.erase({d[i.to],i.to});
            d[i.to]=d[x]+i.v;
            st.insert({d[i.to],i.to});
        }
    }
    return d[t];
}
int fs(int x){
    if (f[x]==x) return f[x];
    return f[x]=fs(f[x]);
}
int kusal(){
    for (int i=1;i<=n;i++) f[i]=i;
    for (int i=1;i<=m;i++){
        int fx,fy,x=e[i].x,y=e[i].y;
        fx=fs(x),fy=fs(y);
        if (fx==fy) continue;
        f[fx]=fy;
    }
}*/
