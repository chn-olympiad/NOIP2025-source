#include<bits/stdc++.h>
using namespace std;
#define int long long

constexpr int MAXN=5005;
constexpr int MOD=998244353;
int c,t;
int n,m;
int a[2*MAXN];
struct node{
    int idx,val,ac;
    long double siz;
    bool operator <(const node &rhs) const {
        if(siz!=rhs.siz)
            return siz>rhs.siz;
        if(val!=rhs.val)
            return val>rhs.val;
        return idx<rhs.idx;
    }
}cmp[MAXN];
int ans=0;
inline int getans(){
    int k=m;
    int tot=0;
    sort(cmp+1,cmp+n+1);
    for(int i=1;i<=n;++i)
        if(k>=cmp[i].ac){
            k-=cmp[i].ac;
            tot+=cmp[i].val;
        }
    return tot;
}
int f[2*MAXN+5];
inline int getsum(){
    memset(f,0,sizeof f);
    for(int i=1;i<=n;++i)
        for(int j=m;j>=cmp[i].ac;--j)
            f[j]=max(f[j],f[j-cmp[i].ac]+cmp[i].val);
    return f[m];
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        ans=0;
        cin>>n>>m;
        
        for(int i=1;i<=n;++i)
            cin>>a[i];
        // if(m==2){
        //     int cnt=0;
        //     for(int i=1;i<=n;++i){
        //         ++cnt;
        //         cmp[cnt].idx=i;
        //         cmp[cnt].val=a[i];
        //         cmp[cnt].siz=((long double)a[j]/2.0);
        //         ++cnt;
        //         cmp[cnt].idx=i;
        //         cmp[cnt].val=a[i];
        //         cmp[cnt].siz=((long double)a[j]/2.0);
        //     }
        //     sort(cmp+1,cmp+n+1);
        // }
        for(int i=0;i<(1<<n);++i){
            for(int j=0;j<n;++j){
                if((1<<j)&i){
                    cmp[j+1].siz=((long double)a[j+1]/2.0);
                    cmp[j+1].ac=2;
                }else{
                    cmp[j+1].siz=((long double)a[j+1]/1.0);
                    cmp[j+1].ac=1;
                }
                cmp[j+1].val=a[j+1];
                cmp[j+1].idx=j+1;
                
            }
            if(getsum()==getans()){
                // cout<<i<<'\n';
                ans=(ans+1)%MOD;
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
