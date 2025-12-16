#include<bits/stdc++.h>
using namespace std;
#define pii pair<int,int>
const int inf=5e3+10;
const int mod=998244353;
int n,m;
int res;
int a[inf],a2[inf];
// int C[inf][inf];
// inline void pre(){
// 	C[0][0]=1;
// 	for(int i=1;i<inf;i++){
// 		C[i][0]=1;
// 		for(int j=1;j<=i;j++){
// 			C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
// 		}
// 	}
// }
// inline int qpow(int a,int k){
// 	int res=1;
// 	while(k){
// 		if(k&1) (res*=a)%=mod;
// 		(a*=a)%=mod;
// 		k>>=1;
// 	}
// 	return res;
// }
// inline int ef(int x){
// 	int l=0,r=n,kres=0;
// 	while(l<=r){
// 		int mid=(l+r)>>1;
// 		if(a2[mid]>x){
// 			kres=mid;
// 			l=mid+1;
// 		}
// 		else r=mid-1;
// 	}
// 	return kres;
// }
// inline void sol(){
// 	res=0;
// 	cin>>n>>m;
// 	for(int i=1;i<=n;i++) cin>>a[i];
// 	sort(a+1,a+1+n,[](int a,int b){return a>b;});
// 	for(int i=1;i<=n;i++) a2[i]=a[i]*2;
// 	int cnt1,cnt2,cnt;
// 	cnt2=m/2;
// 	cnt1=m%2;
// 	cnt=cnt1+cnt2;
// 	bool opt=cnt1;
// 	// cout<<cnt1<<' '<<cnt2<<' '<<cnt<<'\n';
// 	while(cnt2){
// 		cout<<cnt1<<' '<<cnt2<<' '<<cnt<<'\n';
// 		for(int i=1,rk,k1;i<=cnt;i++){
// 			rk=ef(a[i]);
// 			k1=cnt1-(cnt-i);
// 			// cout<<C[i-1][k1]*qpow(2,n-rk)<<'\n';
// 			res+=C[i-1][k1]*qpow(2,n-rk);
// 			res%=mod;
// 		}
// 		cnt1++;
// 		if(cnt1%2==opt)	cnt2--;
// 		// cnt1+=2;
// 		cnt=cnt1+cnt2;
// 		// cerr<<cnt2<<'\n';
// 	}
// 	res+=qpow(2,n-m);
// 	cout<<res<<'\n';
// }
pii p[inf];
inline void chk(){
	int res1,res2;
	sort(p+1,p+1+n,[](pii a,pii b){return 1.0*a.first/a.second>1.0*b.first/b.second;});
	int km=m;
	for(int i=1;i<=n;i++){
		if(km>p[i].second) res1+=p[i].first;
	}
	sort(p+1,p+1+n,[](pii a,pii b){return a.first>b.first;});
	for(int i=1;i<=n;i++){
		if(km>p[i].second) res2+=p[i].first;
	}
	res+=(res==res2);
}
inline void dfs(int x){
	if(x>n) return chk();
	p[x]={a[x],1};
	dfs(x+1);
	p[x]={a[x],2};
	dfs(x+1);
}
inline void bl(){
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	dfs(1);
	cout<<res<<'\n';
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	// pre();
	// cout<<C[3][3]<<'\n';
	int tid,t;
	cin>>tid>>t;
	while(t--) bl();
	// while(t--) sol();
}