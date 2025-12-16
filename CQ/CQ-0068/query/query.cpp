#include<bits/stdc++.h>
using namespace std;
#define N 50005
#define int long long
#define INF 0x3f3f3f3f3f3f3f3f
#define ULL unsigned long long
ULL res;
int n,q,a[N],sum[N];
struct Segment_tree{
    int tr[N<<1];
    void init(){memset(tr,-0x3f,sizeof tr);}
    void update(int sl,int sr,int x,int l=1,int r=n,int p=1){
        if(sl<=l&&r<=sr)  return tr[p]=max(tr[p],x),void();
        int mid=(l+r)>>1,ls=mid<<1,rs=mid<<1|1;
        if(sl<=mid)  update(sl,sr,x,l,mid,ls);
        if(sr>mid)  update(sl,sr,x,mid+1,r,rs);
    }
    void query(int x,int l=1,int r=n,int p=1){
        x=max(x,tr[p]);
        if(l==r)  return res^=(ULL)x*l,void();
        int mid=(l+r)>>1,ls=mid<<1,rs=mid<<1|1;
        query(x,l,mid,ls),query(x,mid+1,r,rs);
    }
}SGT;
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr),cout.tie(nullptr);
    cin>>n;
    for(int i=1;i<=n;i++)  cin>>a[i];
    cin>>q,partial_sum(a+1,a+n+1,sum+1);
    for(int i=1,l,r;i<=q;i++){
        cin>>l>>r,SGT.init();
        for(int j=l;j<=r;j++)
            for(int k=j;k<=n;k++)
                SGT.update(k-j+1,k,sum[k]-sum[k-j]);
        res=0,SGT.query(-INF),cout<<res<<"\n";
    }
}