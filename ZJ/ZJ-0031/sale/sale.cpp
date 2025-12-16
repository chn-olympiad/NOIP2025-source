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
	if (n>10 && m==2){
		int ans=0;
		rep(i,1,n) rep(j,i+1,n){
			//第一个 1，第二个 1
			int p=1;
			if (p==i) ++p;
			if (p==j) ++p;
			//第一个 2
			pair<int,int>Q={-a[p]/2,p};
			pair<int,int>A={-a[i],i};
			if (Q<=A){
				//先 2
				if (a[i]+a[j]>a[p]) continue;
				add(ans,pw[n-max(j,p)]);
			}else{
				//先 1
				if (a[i]+a[j]<a[p]) continue;
				add(ans,pw[n-max(j,p)]);
			}
		}
		rep(p,4,n){
			pair<int,int>Q={-a[p]/2,p};
			pair<int,int>A={-a[2],2};
			if (Q<=A){
				//先 2
				if (a[1]+a[2]>a[p]) continue;
				add(ans,pw[n-p]);
			}else{
				//先 1
				if (a[1]+a[2]<a[p]) continue;
				add(ans,pw[n-p]);
			}
		}
		add(ans,2);//没有/全 1
		add(ans,1);//一个 1
		rep(i,1,n) if (a[i]<=a[1]/2) add(ans,1);
		cout<<ans<<'\n';
		return;
	}
	bool fl=1;
	rep(i,1,n) fl&=a[i]==a[1];
	if (fl || m==2*n-1){
		cout<<pw[n]<<'\n';
		return;
	}
	// fl=1;
	// rep(i,1,n) fl&=a[i]>500000000;
	// if (n>10 && fl){
	// 	int ans=pw[n];
	// 	rep(i,1,n){
	// 		//第一个寄的 w=2
	// 		int g=1;
	// 		while (g<n && a[g+1]>=a[i]) ++g;
	// 		rep(cnt,0,g-i){
	// 			int tot=i-1+cnt;
	// 			if (tot>=m) continue;
	// 			add(ans,1ll*C[i-1][m-1-tot]*C[g-i][cnt]%mod);
	// 		}
	// 	}
	// 	return;
	// }
	sort(a+1,a+n+1,greater<>());
	//全部买下
	a[0]=1e18;
	int ans=0;
	rep(S,0,(1<<n)-1){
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
				if (o==m) break;
				++o,la2=la1,la1=id,vals+=a[id];
			}
		}
		if (pp!=-1){
			if (o<m) tag=a[pp]<=a[la1];
			else if (la2) tag=a[pp]<=a[la1]+a[la2];
		}
		ans+=tag;
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("sale.in","r",stdin);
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