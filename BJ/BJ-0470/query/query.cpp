#include<bits/stdc++.h>
#define rep(i,a,b) for(int i=(a);i<=(b);++i)
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
#define cin skdjfj
#define cout lkdsfs
ifstream cin("query.in");
ofstream cout("query.out");
const int MAXN=50005;
int n,lg[MAXN];
ll a[MAXN],f[MAXN],st[MAXN][17];
ll qma(int l,int r){
	int g=lg[r-l+1];
	return max(st[l][g],st[r-(1<<g)+1][g]);
}
ll 	ans[MAXN];
ull query(int l,int r){
	rep(i,1,n){
		ans[i]=-1e18;
	}
	rep(i,1,n){
		// cout<<i<<"\n";
		rep(s,max(1,i-r+1),min(n-l+1,i)){
			// cout<<"\t"<<s<<" "<<s+l-1<<" "<<s+r-1<<" "<<-f[s-1]+qma(s+l-1,min(n,s+r-1))<<"\n";
			ans[i]=max(ans[i],-f[s-1]+qma(max(s+l-1,i),min(n,s+r-1)));
		}
		// cout<<"\t"<<ans[i]<<"\n";
	}
	ull val=0;
	rep(i,1,n){
		// cout<<ull(i)*ull(ans[i])<<"\n";
		ull vv=ull(i)*ull(ans[i]);
		// cout<<vv<<"\n";
		val^=vv;
	}
	return val;
}
int main(){
	cin>>n;
	rep(i,1,n){
		cin>>a[i];
		f[i]=f[i-1]+a[i];
	}
	rep(i,2,n){
		lg[i]=lg[i>>1]+1;
	}
	rep(i,1,n){
		st[i][0]=f[i];
	}
	rep(j,1,lg[n]){
		rep(i,1,n-(1<<j)+1){
			st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
		}
	}
	int Q;
	cin>>Q;
	rep(i,1,Q){
		int l,r;
		cin>>l>>r;
		cout<<query(l,r)<<"\n";
	}
	return 0;
}