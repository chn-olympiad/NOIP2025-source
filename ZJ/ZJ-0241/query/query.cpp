#include<bits/stdc++.h>
using namespace std;
#define F(i,l,r) for(int i=(l);i<=(r);i++)
#define pb push_back
#define pii pair<int,int>
#define fi first
#define se second
#define int long long
#define ull unsigned long long
const int num=51000;
const int inf=1e17;
int n,q,a[num],mx[num],s[num];
int cal(int l,int r){
    return s[r]-s[l-1];
}
void solve(){
    int L,R;
    cin>>L>>R;
    F(i,1,n)mx[i]=-inf;
    for(int i=1;i+L-1<=n;i++){
        int qr=min(n,i+R-1),ql=i+L-1;
        int maxn=-inf;
        for(int j=qr;j>=ql;j--){
            maxn=max(maxn,cal(i,j));
            mx[j]=max(mx[j],maxn);
        }
        for(int j=ql;j>=i;j--)mx[j]=max(mx[j],maxn);        
    }
        
    ull ans=0;
    F(i,1,n)ans^=1ull*i*mx[i];
    cout<<ans<<'\n';
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>n;
    F(i,1,n)cin>>a[i];
    F(i,1,n)s[i]=s[i-1]+a[i];
    cin>>q;
    F(i,1,q)solve();
}