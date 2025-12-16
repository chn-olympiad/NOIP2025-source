#include<bits/stdc++.h>
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define per(i,a,b) for(int i=(a);i>=(b);i--)
#define pb push_back
using namespace std;
constexpr int N=5e4+5;
typedef long long ll;
typedef unsigned long long ull;
int n,q,a[N];
ll s[N];
array<int,2> qry[2000];
namespace subA{
    deque<pair<ll,int>> Q;
    inline int mian(){
        rep(i,1,q){
            int L=qry[i][0],R=qry[i][1];
            while(Q.size())Q.pop_front();
            ull ans=0;
            // rep(j,1,L-1){
                // ans^=(ull)(s[L]*j);    
            // }
            rep(j,1,n){
                if(j+L-1<=n){
                    ll val=s[j+L-1]-s[j-1];
                    while(Q.size()){
                        if(Q.back().first<=val)Q.pop_back();
                        else break;
                    }
                    Q.push_back({val,j+L-1});
                }
                while(Q.size()&&Q.front().second<j)Q.pop_front();
                ll zp=Q.front().first;
                ans^=(ull)(zp*j);
            }
            cout<<ans<<"\n";
        }
        return 0;
    }
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n;
    rep(i,1,n)cin>>a[i];
    rep(i,1,n)s[i]=s[i-1]+a[i];
    cin>>q;
    rep(i,1,q)cin>>qry[i][0]>>qry[i][1];
    bool A=1;
    rep(i,1,q)if(qry[i][0]!=qry[i][1])A=0;
    if(A)return subA::mian();
    rep(i,1,q){
        int L=qry[i][0],R=qry[i][1];
        ull ans=0;
        rep(j,1,n){
            ll val=-1e15;
            rep(len,L,R){
                rep(r,max(j,len),min(j+len-1,n)){
                    val=max(val,s[r]-s[r-len]);
                }
            }
            ans^=(ull)(val*j);
        }
        cout<<ans<<'\n';
    }
    return 0;
}