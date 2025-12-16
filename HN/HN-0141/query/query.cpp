#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e4+10;
const int inf = 2e18;
int n,q,a[N],pre[N],b[N],st[N][20],l,r;
int get(int l,int r){
    int ans=inf;
    if(!l) ans=0,++l;
    int k=log2(r-l+1);
    return min(ans,min(st[l][k],st[r-(1<<k)+1][k]));
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;++i){
        cin>>a[i];
        pre[i]=pre[i-1]+a[i];
        st[i][0]=pre[i];
    }
    for(int j=1;j<=19;++j){
        for(int i=1;i+(1<<j)-1<=n;++i){
            st[i][j]=min(st[i][j-1],st[i+(1<<(j-1))][j-1]);
        }
    }
    cin>>q;
    for(int i=1;i<=q;++i){
        cin>>l>>r;
        for(int i=1;i<=n;++i){
            b[i]=-inf;
            for(int j=i;j<=n;++j){
                int L=max(j-r,0ll),R=min(j-l,i-1);
                if(L>R) continue;
                if(!R) b[i]=max(b[i],pre[j]);
                else L=max(0ll,L),b[i]=max(b[i],pre[j]-get(L,R));
            }
        }
        unsigned long long ans=0;
        for(int i=1;i<=n;++i){
            unsigned long long tmp=i*b[i];
            ans^=tmp;
        }
        cout<<ans<<"\n";
    }
    return 0;
}