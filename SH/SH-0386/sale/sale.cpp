#include<bits/stdc++.h>
using namespace std;
#define N 5005
#define R 998244353
#define M 50005
int C,T,n,m;
int w[N],c[N];
double r[N];
long long ans;
long long dp[M];
struct Item{
	int w,c;
	double r;
	bool operator < (const Item &b) const{
		return r<b.r;
	}
}a[N];
int id[N];
bool cmp(int i,int j){
	return r[i]>r[j]||r[i]==r[j]&&c[i]>c[j];
}
void solve(){
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++){
		for(int j=m;j>=w[i];j--){
			dp[j]=max(dp[j],dp[j-w[i]]+c[i]);
		}
	}
	for(int i=1;i<=n;i++){
		//cout<<w[i]<<' ';
		id[i]=i;
	}//cout<<"come on\n";
	sort(id+1,id+n+1,cmp);
//	for(int i=1;i<=n;i++){
//		cout<<r[id[i]]<<' ';
//	}cout<<'\n';
	int cm=m,i=1;
	long long res=0;
	while(cm>0&&i<=n){
		if(cm>=w[id[i]]){
			cm-=w[id[i]];
			res+=c[id[i]];}
		i++;
	}
	//cout<<dp[m]<<' '<<res<<'\n';
	if(dp[m]==res){ans=(ans+1)%R;}
}
void dfs(int i){
	if(i==n+1){
		solve();
		return;
	}
	w[i]=2;
	r[i]=c[i]*1.0/w[i];
	dfs(i+1);
	w[i]=1;
	r[i]=c[i]*1.0/w[i];
	dfs(i+1);
}
long long fastpow(long long a,long long b){
	long long res=1;
	while(b>0){
		if(b%2==0){
			a=(a*a)%R;
			b/=2;
		}
		else{
			res=(res*a)%R;
			b--;
		}
	}
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	while(T--){
		bool is_same=true;
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>c[i];
			if(i==1){continue;}
			if(c[i]!=c[i-1]){
				is_same=false;}
		}
		if(is_same){
			cout<<fastpow(2,n)<<'\n';}
		else{
			dfs(1);
			cout<<ans<<'\n';
		}
	}	
	return 0;
}
