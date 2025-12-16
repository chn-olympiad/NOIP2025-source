#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=50010;
int n,q;
int a[N];
int L,R;
int s[N],Log[N],mx[N][22];
int qry(int l,int r){
    int len=Log[r-l+1];
    return max(mx[l][len],mx[r-(1<<len)+1][len]);
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin.tie(0),cout.tie(0);ios::sync_with_stdio(false);
    cin>>n;
    Log[0]=-1;
    for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i],Log[i]=Log[i>>1]+1,mx[i][0]=s[i];
    for(int j=1;(1<<(j-1))<=n;j++){
        for(int i=1;i+(1<<(j-1))<=n;i++){
            mx[i][j]=max(mx[i][j-1],mx[i+(1<<(j-1))][j-1]);
        }
    }
    cin>>q;
    while(q--){
        cin>>L>>R;
        unsigned long long ans=0;
        for(int i=1;i<=n;i++){
            int res=-1e18;
            for(int l=max(1ll,i-R+1);l<=i&&l+L-1<=n;l++){
                int ll=max(i,l+L-1),rr=min(n,l+R-1);
                if(ll>rr) continue;
                res=max(res,qry(ll,rr)-s[l-1]);
            }
            unsigned long long tmp=res;
            ans=ans^((unsigned long long)i*tmp);
        }
        cout<<ans<<"\n";
    }
    return 0;
}