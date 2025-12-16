#include<bits/stdc++.h>
using namespace std;
using i32=unsigned;
using i64=unsigned long long;
const i64 P=998244353;
const i32 N=5005;
i32 Tid,Turn,n,m;
i64 a[N],C[N][N],pw[N];
i64 Main(){
	cin>>n>>m;
	for(i32 i=1;i<=n;++i)cin>>a[i];
	sort(a+1,a+n+1,greater<>());
	i64 ans=pw[n];
	if(a[1]==a[n])return ans;
	if(a[1]/2<a[n]){
		for(i32 i=1;i<=n;++i){
			(ans+=P-C[i-1][m-2])%=P;
		}
	}return ans;
}signed main(){
	cin.tie(0)->sync_with_stdio(0);
	freopen("sale.in","r",stdin);freopen("sale.out","w",stdout);
	for(i32 i=0;i<N;++i){
		C[i][0]=1,pw[i]=i?pw[i-1]*2%P:1;
		for(i32 j=1;j<=i;++j)C[i][j]=(C[i-1][j]+C[i-1][j-1])%P;
	}for(cin>>Tid>>Turn;Turn--;)cout<<Main()<<'\n';
}