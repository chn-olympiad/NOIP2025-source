#include<bits/stdc++.h>
#define mod 998244353
#define int long long
using namespace std;
const int inf=2e18;
int qpow(int a,int n){
	if(n==0)return 0;
	if(n==1)return a;
	int x=qpow(a,n>>1);
	if(n&1){
		return x*x%mod*a%mod;
	}
	return x*x%mod;
}
int read(){
	int f=1,x=0;
	char ch=getchar();
	while(ch<48||ch>57){
		if(ch=='-'){
			f=-1;
		}
		ch=getchar();
	}
	while(ch>=48&&ch<=57){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return f*x;
}
void print(int x){
	if(x<0){
		putchar('-');
		print(-x);
		return;
	}
	if(x<10){
		putchar(x^48);
		return;
	}
	print(x/10);
	putchar((x%10)^48);
}
int n,m;
int c[50010];
struct Candy{
	int w,id,nw;
}a[50010],b[50010];
bool cmp1(Candy a,Candy b){
	if(a.w==b.w)return a.id<b.id;
	return a.w<b.w;
}
bool cmp2(Candy a,Candy b){
	if(a.w==b.w)return a.id<b.id;
	return a.w>b.w;
}
bool cmp3(Candy a,Candy b){
	if(a.w*b.nw==a.nw*b.w){
		if(a.w==b.w)return a.id<b.id;
		return a.w>b.w;
	}
	return a.w*b.nw>a.nw*b.w;
}
int fc[100010],inv[100010];
int Con(int n,int m){
	if(m<0||m>n)return 0;
	return fc[n]*inv[m]%mod*inv[n-m]%mod;
}
vector<int>v[50010];
map<int,int>mp;
int dp[100010];
int w[50010];
int Ans;
void dfs(int x){
	if(x>n){
		for(int i=1;i<=n;i++){
			b[i]=a[i];
		}
		for(int i=0;i<=m;i++){
			dp[i]=0;
		}
//		cout<<'\n';
		sort(b+1,b+1+n,cmp3);
		int cost=m;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=b[i].nw;j--){
				dp[j]=max(dp[j],dp[j-b[i].nw]+b[i].w);
			}
		}
		int maxx=0;
		for(int i=1;i<=m;i++){
			maxx=max(maxx,dp[i]);
		}
		int ans=0;
		for(int i=1;i<=n;i++){
			if(cost>=b[i].nw){
				ans+=b[i].w;
				cost-=b[i].nw;
			}
		}
//		cout<<ans<<' '<<maxx<<'\n';
		if(ans==maxx){
			Ans++;
			Ans%=mod;
		}
		return;
	}
	a[x].nw=1;
	dfs(x+1);
	a[x].nw=2;
	dfs(x+1);
}
signed main(){
/*
0 1
40 10
1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1

*/
//	ios::sync_with_stdio(0);
//	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	fc[0]=1;
	for(int i=1;i<=1e4;i++){
		fc[i]=fc[i-1]*i%mod;
	}
	inv[10000]=qpow(fc[10000],mod-2);
	for(int i=1e4;i>=1;i--){
		inv[i-1]=inv[i]*i%mod;
	}
	int C=read(),T=read();
//	cin>>C>>T;
	while(T--){
		mp.clear();
		Ans=0;
		n=read(),m=read();
//		cin>>n>>m;
		bool flag=true;
		for(int i=1;i<=n;i++){
			v[i].clear();
			a[i].id=i;
			c[i]=a[i].w=read();
			b[i]=a[i];
			if(i>1&&a[i].w!=a[i-1].w){
				flag=false;
			}
		}
		if(m==2*n-1||flag||m==1){
			print(qpow(2,n));
			puts("");
			continue;
		}
		if(n<=20){
			dfs(1);
			print(Ans);
			puts("");
			continue;
		}
		if(m==2){
			sort(c+1,c+n+1);
			int ans=lower_bound(c+1,c+n+1,c[n]/2)-c;
			while(c[ans+1]*2<=c[n])ans++;
			while(c[ans]*2>c[n])ans--;
			ans+=2;
			for(int i=1;i<=n;i++){
				int j=lower_bound(c+1,c+n+1,c[n]-c[i])-c;
				if(j<=n){
					ans+=(n-j+1)*qpow(2,i-1)%mod;
					ans%=mod;
				}
			}
			
			print(ans);
			puts("");
			continue;
		}
		sort(b+1,b+n+1,cmp2);
		int cnt=0;
		for(int i=1;i<=n;i++){
			if(b[i].w!=b[i-1].w){
				v[++cnt].push_back(b[i].id);
			}
			else{
				v[cnt].push_back(b[i].id);
			}
		}
//		for(int i=1;i<=cnt;i++){
//			cout<<a[v[i][0]].w<<":";
//			for(int j=0;j<v[i].size();j++){
//				cout<<v[i][j]<<' ';
//			}
//			cout<<'\n';
//		}
		if(m>n){
			print(Con(n,m-n));
			puts("");
			continue;
		}
		else{
			int ans=0,pos=0;
			int len=0;
			for(int i=1;i<=cnt;i++){
				if(m<len+v[i].size()){
					pos=i;
					break;
				}
				len+=v[i].size();
			}
			int x=v[pos].size();
			for(int i=1;i<=m-len;i++){
				ans+=Con(x,i);
				ans%=mod;
			}
			print(ans*qpow(2,n-len-x)%mod);
			puts("");
		}
	}
}
