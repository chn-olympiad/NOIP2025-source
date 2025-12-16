#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e3+10,M=998244353;
int p[N];

inline void pre(){
	p[0]=1;
	for(int i=1;i<=5e3;i++) p[i]=(p[i-1]*2)%M;
	return;
}


int n,m,a[N];

int w[20],ans=0,id[20],dp[60];
bool cmp(int x,int y){
	if(a[x]*w[y]==a[y]*w[x]) return a[x]>a[y];
	return a[x]*w[y]>a[y]*w[x];
}
inline void check(){
	for(int i=1;i<=n;i++) id[i]=i;
	sort(id+1,id+1+n,cmp);
	int tot=0,cnt=m;
	for(int p=1;p<=n;p++){
		int i=id[p];
		if(cnt>=w[i]){
			cnt-=w[i];
			tot+=a[i];
			if(cnt==0) break;
		} 
	}
	for(int i=0;i<=m;i++) dp[i]=0;
	int tot2=0;
	for(int i=1;i<=n;i++){
		for(int j=m;j>=w[i];j--){
			dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
			tot2=max(tot2,dp[j]);
		}
	}
	if(tot==tot2) ans++;
	//else{
	//	for(int i=1;i<=n;i++) cout<<w[i]<<" ";
	//	cout<<'\n';
	//}
	return;
}

void dfs(int d){
	if(d>n){
		check();
		return;
	}
	w[d]=1;
	dfs(d+1);
	w[d]=2;
	dfs(d+1);
	return;
}

inline bool checka(){
	for(int i=2;i<=n;i++){
		if(a[i]!=a[1]) return 0;
	}
	return 1;
}
inline bool checkb(){
	if(a[n]<a[1]*2) return 1;
	return 0;
}

inline void MAIN(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	sort(a+1,a+1+n);
	//for(int i=1;i<=n;i++) cout<<a[i]<<" ";
	//	cout<<'\n';
	//if(checkb()){
	//	
	//	return;
	//}
	if(n<=10){
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
		return;
	}
	if(m==2*n-2){
		if(a[1]==a[2]||a[1]*2<=a[2])cout<<p[n]<<'\n';
		else cout<<(p[n]-1+M)%M<<'\n';
		return;
	}
	if(m==2*n-1){
		cout<<p[n]<<'\n';
		return;
	}
	
	if(m==2){
		int ans=p[n];
		for(int i=n-1;i>=1;i--){
			if(2*a[i]<=a[n]) break;
			if(a[i]<a[n]) ans=(ans-1+M)%M;
			for(int j=1;j<i;j++){
				if(2*a[j]>a[n]) break;
				if(a[i]+a[j]>=a[n]) break;
				//cout<<i<<" "<<j<<'\n';
				ans=(ans-p[j-1]+M)%M; 
			}
		}
		cout<<ans<<'\n';
		return;
	}
	
	
	if(checka()){
		cout<<p[n]<<'\n';
		return;
	}
	ans=0;
	dfs(1);
	cout<<ans<<'\n';
	return;
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	pre();
	int c,t;cin>>c>>t;
	while(t--) MAIN();
	return 0;
}
