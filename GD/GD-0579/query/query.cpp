#include<bits/stdc++.h>
using namespace std;

using i64 = long long;
using u64 = unsigned long long;
#define all(x) x.begin(), x.end()

#ifdef DEBUG
void DD(){cerr<<endl;}
template<typename A,typename...B>void DD(A a,B...b){cerr<<a<<" ",DD(b...);}
#define debug(x...) cerr<<"["<<#x<<"]: ",DD(x)
#else
#define debug(...) (void)11
#endif



int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int n; cin>>n;
    vector<i64>a(n+1),s(n+1);
    for(int i=1; i<=n; i++) cin>>a[i],s[i]=s[i-1]+a[i];

    int q; cin>>q;
    for(int l,r; q--; ){
        cin>>l>>r;
        u64 res=0;
        vector<i64>mx(n+1,-1e18);
        for(int len=l; len<=r; len++){
            for(int i=1; i<=n; i++){
                for(int j=max(i-len+1,1); j<=i; j++) {
                    if(j+len-1>n) continue;
                    mx[i]=max(mx[i],s[j+len-1]-s[j-1]);
                }
            }
        }
        for(int i=1; i<=n; i++) res^=1ll*i*mx[i];
        cout<<res<<'\n';
    }

    return 0;
}