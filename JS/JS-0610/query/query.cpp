#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
int n,q;
const int N=50005;
int a[N],ans[N],sum[N];
struct node{
    int l,r,tag;
}tr[N<<2];
void build(int u,int l,int r){
    tr[u].l=l,tr[u].r=r,tr[u].tag=LLONG_MIN;
    if(l==r)return;
    int mid=(l+r)/2;
    build(u*2,l,mid);
    build(u*2+1,mid+1,r);
    return;
}
void update(int u,int ql,int qr,int val){
    if(ql<=tr[u].l&&tr[u].r<=qr){
        tr[u].tag=max(tr[u].tag,val);
        return;
    }
    int mid=(tr[u].l+tr[u].r)/2;
    if(ql<=mid)update(u*2,ql,qr,val);
    if(qr>mid)update(u*2+1,ql,qr,val);
    return;
}
void query(int u,int val){
    val=max(val,tr[u].tag);
    if(tr[u].l==tr[u].r){
        ans[tr[u].l]=max(ans[tr[u].l],val);
        return;
    }
    query(u*2,val);
    query(u*2+1,val);
    return;
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%lld",&n);
    for(int i=1;i<=n;i++){
        scanf("%lld",&a[i]);
        sum[i]=sum[i-1]+a[i];
    }
    scanf("%lld",&q);
    for(int i=1;i<=q;i++){
        int L,R;
        scanf("%lld%lld",&L,&R);
        for(int j=1;j<=n;j++){
            ans[j]=LLONG_MIN;
        }
        build(1,1,n);
        for(int l=1;l<=n;l++){
            int s=sum[l+L-2]-sum[l-1];
            for(int r=l+L-1;r<=l+R-1&&r<=n;r++){
                s+=a[r];
                if(a[r]>0){
                    //if(s>4000000000)cout<<l<<" "<<r<<endl;
                    update(1,l,r,s);
                }
                else{
                    ans[r]=max(ans[r],s);
                }
            }
        }
        query(1,LLONG_MIN);
        ull res=0;
        for(int j=1;j<=n;j++){
            ull x=(ull)(ans[j])*(ull)(j);
            res=res^x;
        }
        cout<<res<<"\n";
    }
    return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
