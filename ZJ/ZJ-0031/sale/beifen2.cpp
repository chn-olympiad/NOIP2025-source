#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,j,k) for(int i=j;i<=k;++i)
#define per(i,j,k) for(int i=j;i>=k;--i)
#define add(x,y) (x=((x+y>=mod)?(x+y-mod):(x+y)))
int const N=5e3+10,mod=998244353;
int n,m,a[N],C[N][N],pw[N];
inline void solve(){
	cin>>n>>m;
	rep(i,1,n) cin>>a[i];
	sort(a+1,a+n+1,greater<>());
	a[0]=1e18;
	int ans=1;
	rep(i,1,n){
		//i -> w=2
		int p=1;
		while (p<n && a[p+1]>a[i]/2) ++p;
		if (p>=m) break;
		rep(d,p+1,m) add(ans,C[i-1][d-p-1]);
	}
	rep(i,1,n){
		//第一个寄的 w=2
		int g=1;
		while (g<n && a[g+1]>=a[i]) ++g;
		rep(cnt,0,g-i){
			int tot=i-1+cnt;
			if (tot>=m) continue;
			add(ans,1ll*C[i-1][m-1-tot]*C[g-i][cnt]%mod);
		}
	}
	// rep(i,1,n){
	// 	//i -> w=2 not buy
	// 	rep(j,i+1,n){
	// 		//j -> w=1 the last buy
	// 		if (a[j]*2<=a[i]) break;
	// 		int p=j-1;
	// 		while (p && a[j]+a[p]<a[i]) --p;
	// 		//[i+1,p] 可以选 1/2
	// 		//[p+1,j-1] 只能选 2
	// 		//j 选 1
	// 		//1~i-1 可以选 1/2
	// 		int val=j-1+(j-1-(p+1)+1);
	// 		cerr<<i<<" and "<<j<<" and "<<val<<" ???\n";
	// 		if (val>m) continue;
	// 		cerr<<C[p-1][m-val]<<" !!!\n";
	// 		add(ans,C[p-1][m-val]);
	// 	}
	// }
	// cerr<<ans<<" pre\n";
	// rep(i,1,n){
	// 	//i -> w=2 not buy
	// 	int p=1;
	// 	while (p<n && a[p+1]>a[i]/2) ++p;
	// 	rep(la1,0,p) rep(la2,la1,p){
	// 		if (la1==i || la2==i) continue;
	// 		if (la2==la1 && la2) continue;
	// 		if (a[i]>a[la1]+a[la2]) break;
	// 		if (la2<i){
	// 			//[1,la1) -> 1/2
	// 			//(la1,la2) -> 2
	// 			//(la2,i) -> 2
	// 			//(i,n] -> 1/2
	// 			int val=pw[n-i];
	// 			int nm=m-2-2*(i-la2-1)-2*(la2-la1-1);
	// 			if (nm>=la1-1) val=1ll*val*C[nm-(la1-1)][la1-1]%mod;
	// 			add(ans,val);
	// 		}else if (la1<i){
	// 			//[1,la1) -> 1/2
	// 			//(la1,la2) -> 2
	// 			//(la2,n] -> 1/2
	// 			int val=pw[n-la2];
	// 			int nm=m-2-2*(la2-la1-2);
	// 			if (nm>=la1-1) val=1ll*val*C[nm-(la1-1)][la1-1]%mod;
	// 			add(ans,val);
	// 		}else{
	// 			//[1,i) -> 1/2
	// 			//(i,la1) -> 1->记入，2->不计入 -> 0/1
	// 			//(la1,la2) -> 2
	// 			//(la2,n] -> 1/2
	// 			int val=pw[n-la2];
	// 			int nm=m-2-2*(la2-la1);
	// 			if (nm>=i-1) val=1ll*val*C[nm-(i-1)][i-1]%mod;
	// 			add(ans,val);
	// 		}
	// 		cerr<<i<<' '<<la1<<' '<<la2<<" -> "<<ans<<" ???\n";
	// 	}
	// }
	// cerr<<ans<<" suf\n";
	rep(S,0,(1<<n)-1){
		int tot=n+__builtin_popcount(S);
		if (tot<=m) continue;
		vector<int>v1,v2;
		rep(i,1,n)
			if (S>>(i-1)&1) v2.push_back(i);
			else v1.push_back(i);
		vector< pair<int,int> >V;
		rep(i,1,n){
			int val=a[i];
			if (S>>(i-1)&1) val/=2;
			V.push_back({-val,i});
		}
		sort(V.begin(),V.end());
		int la1=0,la2=0,o=0,pp=-1,tag=1,vals=0;
		for (auto it:V){
			int id=it.second;
			if (S>>(id-1)&1){
				if (o+2>m){
					if (pp==-1) pp=id;
					continue;
				}
				o+=2,vals+=a[id];
			}else{
				if (o==m) continue;
				++o,la2=la1,la1=id,vals+=a[id];
			}
		}
		if (pp!=-1 && o==m){
			int p=1;
			while (p<n && a[p+1]>a[o]/2) ++p;
			if (a[pp]<=a[la1]+a[la2]){
				++ans;
				// ans+=a[pp]<=a[la1]+a[la2];
			}
		}
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("sale3.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	pw[0]=1;
	rep(i,1,N-1) pw[i]=pw[i-1]*2%mod;
	rep(i,0,N-1){
		C[i][0]=C[i][i]=1;
		rep(j,1,i-1){
			C[i][j]=(C[i-1][j-1]+C[i-1][j]);
			if (C[i][j]>=mod) C[i][j]-=mod;
		}
	}
	int c,t;cin>>c>>t;
	while (t--) solve();
	return 0;
}