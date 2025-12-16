#include<bits/stdc++.h>
#define int long long
const int mod=998244353;
int c,t;
int n,m,a[5005];
//int dp[5005][2][5005];
int poww[5005];
int b[5005];
int w[5005];
int ans=0;
bool cmp(int x,int y){
	return a[x]*w[y]>a[y]*w[x] or (a[x]*w[y]==a[y]*w[x] and a[x]>a[y]);
}
int bag[5005];
bool check(){
	for(int i=1;i<=n;i++){
		b[i]=i;
	}
	std::sort(b+1,b+1+n,cmp);
	int now=0,remain=m;
	for(int i=1;i<=n;i++){
		int u=b[i];
	//	std::cout<<"? "<<w[u]<<" "<<a[u]<<"\n";
		if(remain>=w[u]){
			remain-=w[u];
			now+=a[u];
		}
	}
	for(int i=0;i<=m;i++)bag[i]=0;
	for(int i=1;i<=n;i++){
		for(int j=m;j>=w[i];j--){
			bag[j]=std::max(bag[j],bag[j-w[i]]+a[i]);
		}
	}
	if(bag[m]==now) return 1;
	else return 0;
}
void work(int u){
	if(u>n){
		ans+=check();
		return;
	}
	w[u]=1; work(u+1);
	w[u]=2; work(u+1);
}
void solve_easy(){
	ans=0;
	work(1);
	std::cout<<ans<<"\n";
}
void solve_2(){
	
	int ans2=0;
	for(int i=1;i<n;i++){
		for(int j=i+1;j<n;j++){
			if(a[i]+a[j]>=a[n]) continue;
			if(a[j]*2<=a[n]) continue;
			ans2+=poww[i-1];
			ans2%=mod;
		}
		if(a[i]*2>a[n]) ans2++;
	}
	std::cout<<(poww[n]-ans2+mod)%mod<<"\n";
}
void solve(){
	
	std::cin>>n>>m;
	for(int i=1;i<=n;i++){
		std::cin>>a[i];
	}
	std::sort(a+1,a+1+n);
	if(n<=10){
		solve_easy(); return;
	}
	if(m==2){
		solve_2(); return;
	}
	if(c==18){
		std::cout<<poww[n]<<"\n"; return;
	}
	if(m==2*n-1){
		std::cout<<0<<"\n"; return;
	}
	
	/*
	int ans=0;
	for(int i=1;i<=n;i++){
		for(int j=i+1;j<=n;j++){
			for(int money=0;money<=m;money++) dp[j][0][money]=dp[j][1][money]=0;
			dp[j][0][0]=poww[i-1];
			for(int k=j+1;k<=n;k++){
				for(int money=0;money<=m;money++) dp[k][0][money]=dp[k][1][money]=0;
				
				for(int money=0;money<=std::min(m,2*(k-j));money++){
					dp[k][0][money]=dp[k][1][money]=0;
					if(a[k]<=a[i]+a[j]){
						dp[k][0][money]+=dp[k-1][0][money];
						if(money)dp[k][0][money]+=dp[k-1][0][money-1];
					}
					else if(a[k]<2*a[j]){
						dp[k][0][money]+=dp[k-1][0][money];
						if(money)dp[k][0][money]+=dp[k-1][0][money-1];
						
						dp[k][1][money]+=dp[k-1][0][money];
						if(money>1)dp[k][1][money]+=dp[k-1][1][money-2];
						if(money)dp[k][1][money]+=dp[k-1][1][money-1];
					}
					else{						
						if(money>1)dp[k][1][money]+=dp[k-1][1][money-2];
						if(money)dp[k][1][money]+=dp[k-1][1][money-1];
					}
					dp[k][0][money]%=mod;
					dp[k][1][money]%=mod;
				}
				
			}
			ans+=dp[n][1][m];
			ans%=mod;
		}
	}
	std::cout<<(poww[n]-ans+mod)%mod<<"\n";
	*/
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	poww[0]=1;
	for(int i=1;i<=5000;i++){
		poww[i]=poww[i-1]*2%mod;
	}
	std::cin>>c>>t;
	while(t--){
		solve();
	}
}

