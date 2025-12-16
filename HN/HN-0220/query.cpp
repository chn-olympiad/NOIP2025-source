#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int n,a[N],q,l[N],r[N];
long long sum[N],cnt[N],k[N];
void pushup(int k){
    sum[k]=sum[k<<1]+sum[k<<1|1];
}
void build(int k,int l,int r){
    if(l==r){
        sum[k]=a[l];
        return ;
    }
    int mid=l+r>>1;
    build(k<<1,l,mid);
    build(k<<1|1,mid+1,r);
    pushup(k);
}
long long query(int k,int l,int r,int x,int y){
    if(l>=x&&r<=y){
        return sum[k];
    }
    long long mid=l+r>>1,ans=0;
    // pushdown(k,l,r);
    if(mid>=x) ans=query(k<<1,l,mid,x,y);
    if(mid<y) ans+=query(k<<1|1,mid+1,r,x,y);
    return ans;
}
long long power(int a,int b){
    long long ans=1;
    for(;b;b>>=1){
        if(b&1) ans=ans*a;
        a=a*a;
    }
    return ans;
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        cnt[i]=cnt[i-1]+a[i];
    }
    build(1,1,n);
    cin>>q;
    while(q--){
        int x,y;
        cin>>x>>y;
        int len=y-x;
        if(len==0){
        for(int i=1;i<=n;i++) k[i]=a[i];
        }else{
           for(int i=1;i<=n;i++){
            long long ma=-INT_MAX;
            if(i==1){
            for(int j=0;j<=len;j++){
                if(i+j<=n)
               ma=max(ma,query(1,1,n,i,i+j)); 
            }
            }else if(i==n){
            for(int j=0;j<=len;j++){
                if(i-j>=1)
                ma=max(ma,query(1,1,n,i-j,i));
            }
            }else{
            for(int j=0;j<=len;j++){
                if(i+j<=n)
                ma=max(ma,query(1,1,n,i,i+j));
                if(i-j>=1)
                ma=max(ma,query(1,1,n,i-j,i));
            }
            }
            k[i]=ma;
        } 
        }
        long long ans=k[1];
        for(int i=2;i<=n;i++){
            ans=ans^(i*k[i]%s);
        }
        for(int i=1;i<=n;i++) k[i]=0;
        cout<<ans<<'\n';
    }



    return 0;
}