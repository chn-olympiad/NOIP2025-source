#include<bits/stdc++.h>
using namespace std;
void fileIO(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
}
void fastIO(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
}
const int mod=998244353;
int c,T,n,m,a[5010];
long long quickpow(long long a,long long b){
	long long ans=1;
	while (b){
		if (b&1) ans=(ans*a)%mod;
		b>>=1;
		a=(a*a)%mod;
	}
	return ans;
}
namespace Solver1{
	int ans,cnt1,cnt2;
	pair<int,int> w[5010];
	int wv[5010],w1[5010],w2[5010];
	bool check(){return n<=10;}
	bool cmp(pair<int,int> a,pair<int,int> b){
		if (a.first*b.second>a.second*b.first) return true;
		if (a.first*b.second<a.second*b.first) return false;
		if (a.first>b.first) return true;
		return false;
	}
	int val(){
		cnt1=cnt2=0;
		for (int i=1;i<=n;i++){
			w[i].first=a[i];
			w[i].second=wv[i];
		}
		sort(w+1,w+n+1,cmp);
		for (int i=1;i<=n;i++){
			if (w[i].second==1) w1[++cnt1]=w[i].first;
			if (w[i].second==2) w2[++cnt2]=w[i].first;
		}
		int pt1=1,pt2=1,cur=m;
		while (true){
			if (pt1>cnt1 && pt2>cnt2) break;
			if (cur==0 || (cur==1 && pt1>cnt1)) break;
			if (pt1>cnt1) cur-=2,pt2++;
			else if (pt2>cnt2) cur--,pt1++;
			else if (w1[pt1]*2>w2[pt2] || cur==1) cur--,pt1++;
			else cur-=2,pt2++;
		}
		if (cur==0 && pt1>=3 && pt2<=cnt2){
			if (w1[pt1-1]+w1[pt1-2]<w2[pt2]) return false;
		}
		if (cur==1 && pt1>=2 && pt2<=cnt2){
			if (w1[pt1-1]<w2[pt2]) return false;
		}
		return true;
	}
	void dfs(int id){
		if (id==n+1){
			ans+=val();
			return;
		}
		wv[id]=1;
		dfs(id+1);
		wv[id]=2;
		dfs(id+1);
	}
	void solve(){
		ans=0;
		dfs(1);
		cout<<ans<<"\n";
	}
}
namespace Solver2{
	bool check(){
		if (m==2*n-1) return true;
		for (int i=2;i<=n;i++){
			if (a[i]!=a[1]) return false;
		}
		return true;
	}
	void solve(){
		cout<<quickpow(2,n)<<"\n";
	}
}
namespace Solver3{
	int ans,cnt1,cnt2;
	pair<int,int> w[5010];
	int w1[5010],w2[5010];
	bool check(){
		return m==2*n-2;
	}
	bool cmp(pair<int,int> a,pair<int,int> b){
		if (a.first*b.second>a.second*b.first) return true;
		if (a.first*b.second<a.second*b.first) return false;
		if (a.first>b.first) return true;
		return false;
	}
	int val(int idx){
		cnt1=cnt2=0;
		for (int i=1;i<=n;i++){
			w[i].first=a[i];
			if (idx==i) w[i].second=1;
			else w[i].second=2;
		}
		sort(w+1,w+n+1,cmp);
		for (int i=1;i<=n;i++){
			if (w[i].second==1) w1[++cnt1]=w[i].first;
			if (w[i].second==2) w2[++cnt2]=w[i].first;
		}
		int pt1=1,pt2=1,cur=m;
		while (true){
			if (pt1>cnt1 && pt2>cnt2) break;
			if (cur==0 || (cur==1 && pt1>cnt1)) break;
			if (pt1>cnt1) cur-=2,pt2++;
			else if (pt2>cnt2) cur--,pt1++;
			else if (w1[pt1]*2>w2[pt2] || cur==1) cur--,pt1++;
			else cur-=2,pt2++;
		}
		if (cur==0 && pt1>=3 && pt2<=cnt2){
			if (w1[pt1-1]+w1[pt1-2]<w2[pt2]) return false;
		}
		if (cur==1 && pt1>=2 && pt2<=cnt2){
			if (w1[pt1-1]<w2[pt2]) return false;
		}
		return true;
	}
	void solve(){
		int inv=0;
		for (int i=0;i<=n;i++) inv+=!val(i);
		cout<<(quickpow(2,n)-inv+mod)%mod<<"\n";
	}
}
namespace Solver4{
	bool check(){
		return m==2;
	}
	int maxn,ans;
	void solve(){
		maxn=ans=0;
		sort(a+1,a+n+1,greater<int>());
		for (int i=1;i<=n;i++){
			maxn=max(maxn,a[i]);
		}
		for (int i=2;i<=n;i++){
			if (a[i]<=maxn/2) break;
			int j=i+1;
			while (j<=n && (a[j]*2>a[1] || a[i]+a[j]>=a[1])) j++;
			ans=(ans+quickpow(2,n-j+1))%mod;
 		}
 		cout<<(quickpow(2,n)-ans+mod)%mod<<"\n";
	}
}
namespace Solver5{
	bool check(){
		for (int i=1;i<=n;i++){
			if (a[i]<=500000000) return false;
		}
		return true;
	}
	long long fact[5010],inv[5010];
	void init(){
		fact[0]=1;
		for (int i=1;i<=5009;i++){
			fact[i]=(fact[i-1]*i)%mod;
			inv[i]=quickpow(fact[i],mod-2);
		}
	}
	long long C(long long n,long long m){
		if (n<m) return 0;
		return ((fact[n]*inv[n-m])%mod*inv[m])%mod;
	}
	int ans;
	void solve(){
		ans=0;
		sort(a+1,a+n+1,greater<int>());
		for (int i=m%2+1;i<=n;i+=2){
			int req=(m-i)/2;
			if (req<=0) break;
			for (int j=i+req+1;j<=n;j++){
				ans=(ans+C(j-1,i-1))%mod;
			}
		}
 		cout<<(quickpow(2,n)-ans+mod)%mod<<"\n";
	}
}
int main(){
	// clock_t st=clock();
	fileIO();
	fastIO();
	Solver5::init();
	cin>>c>>T;
	while (T--){
		cin>>n>>m;
		for (int i=1;i<=n;i++) cin>>a[i];
		if (Solver1::check()) Solver1::solve();
		else if (Solver2::check()) Solver2::solve();
		else if (Solver3::check()) Solver3::solve();
		else if (Solver4::check()) Solver4::solve();
		else if (Solver5::check()) Solver5::solve();
	}
	// clock_t ed=clock();
	// cerr<<"\n***          Runtime: "<<(ed-st)<<" us.          ***\n";
	return 0;
}