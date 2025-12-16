#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned ll
const ll MAXN=5e4+54;
int n,q,l,r;
ll ans;
ull res;
int logs[MAXN],st[MAXN][17];
ll a[MAXN];
inline ll query(const int &ql,const int &qr){
    ll len=logs[qr-ql+1];
    return max(st[ql][len],st[qr-(1<<len)+1][len]);
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        a[i]+=a[i-1];
        if(i>1) logs[i]=logs[i>>1]+1;
        st[i][0]=a[i];
    }
    for(int j=1;1<<j<=n;j++){
        for(int i=1;i<=n;i++){
            if(i+(1<<j)-1>n) continue;
            st[i][j]=max(st[i][j-1],st[i+(1<<j-1)][j-1]);
        }
    }
    cin>>q;
    while(q--){
        cin>>l>>r;
        res=0;
        for(int i=1;i<=n;i++){
            ans=LLONG_MIN;
            for(int j=max(i-r+1,1);j<=i&&j+l-1<=n;j++){
                ans=max(query(max(j+l-1,i),min(j+r-1,n))-a[j-1],ans);
            }
            res^=1ull*i*ans;
        }
        cout<<res<<'\n';
    }
    return 0;
}
