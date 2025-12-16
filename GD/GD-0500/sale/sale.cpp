#include<bits/stdc++.h>
using namespace std;
#define LL long long
const int N=5005;
const int M=1e5+5;
const LL Mod=998244353;
int c,t;
int n,sum;
LL m;
LL a[N],dp[M];
bool w[N];
struct node{
	int pos,k;
	LL num,ori;
}s[N];
bool cmp(node x,node y){
	if(x.num==y.num) return x.ori>y.ori;
	return x.num>y.num;
}
void solve(){
	LL ans=0;
	int now=m;
	for(int i=1;i<=n;++i){
		s[i].pos=i,s[i].ori=a[i];
		if(w[i]) s[i].num=a[i],s[i].k=2;	//w=2 
		else s[i].num=a[i]*2,s[i].k=1;		//w=1 
	}
	sort(s+1,s+1+n,cmp);
	for(int i=1;i<=n && now>0;++i){
		if(w[s[i].pos] && now>1) now-=2,ans+=s[i].ori;
		if(!w[s[i].pos]) --now,ans+=s[i].ori;
	}
	for(int i=0;i<=m;++i) dp[i]=0;
	for(int i=1;i<=n;++i){
		for(int j=m;j>=s[i].k;--j){
			dp[j]=max(dp[j-s[i].k]+s[i].ori,dp[j]);
		}
	}
	if(ans==dp[m]) ++sum;
//	cout<<"ans="<<ans<<"; dp[m]="<<dp[m]<<'\n'; 
}
/*void COUT(){
	for(int i=1;i<=n;++i){
		if(w[i]) cout<<2<<' ';
		else cout<<1<<' ';
	}
	cout<<'\n';
	for(int i=1;i<=n;++i){
		cout<<"s["<<i<<"].ori ="<<s[i].ori<<'\n';
		cout<<"s["<<i<<"].num ="<<s[i].num<<'\n';
		cout<<"s["<<i<<"].pos ="<<s[i].pos<<'\n';
	}
	cout<<"*****************************\n";
}*/
void dfs(int u){
	if(u>n){
		solve();
	//	COUT();
		return ;
	}
	w[u]=true; dfs(u+1);
	w[u]=false; dfs(u+1); 
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	int cnt=0;
	while(t--){
		cin>>n>>m>>a[1];
		bool A=true;
		for(int i=2;i<=n;++i){
			cin>>a[i];
			if(a[i]!=a[1]) A=false;
		}
		if(A){
			LL G=1ll;
			for(int i=1;i<=n;++i) G=(G*2ll)%Mod;
			cout<<G;
			continue;
		}
		sum=0; dfs(1); cout<<sum<<'\n';
	}
	return 0;
} 
