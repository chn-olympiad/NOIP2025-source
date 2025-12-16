#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,j,k) for(int i=j;i<=k;++i)
#define per(i,j,k) for(int i=j;i>=k;--i)
mt19937_64 rnd(time(0));
inline int gen(int l,int r){
    return l+rnd()%(r-l+1);
}
signed main(){
	freopen("candy.in","w",stdout);
    int n=gen(50,100);
    int m=gen(5000,10000);
    cout<<n<<' '<<m<<'\n';
    rep(i,1,n){
        cout<<gen(1,20)<<' '<<gen(1,20)<<'\n';
    }
	return 0;
}