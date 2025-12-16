#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int n;
int m;
const int N=1e5;
const int mod=998244353;
int a[N];
int ksm(int a,int b){
	int ret=1;
	while(b){
		if(b&1)(ret*=a)%=mod;
		(a*=a)%=mod;
		b>>=1;
	}
	return ret%mod;
}
vector<int>g;
int ans=0;
struct node{
	int id,z,cst;
};
bool cmp(node x,node y){
	if(x.z==y.z)return a[x.id]>a[y.id];
	return x.z>y.z;
}
bool fg[N];
int MM=0;
vector<int>G;
int cs(){
	return 1;
}
void cal(){
	vector<node>t;
	for(int i=0;i<g.size();i++)t.push_back((node){i,a[i+1]/g[i],g[i]});
	int maxn=0;
	int sum=m;
	int Min1=INT_MAX;
	int Min2=INT_MAX;
	int Max=0;
	for(int i=0;i<g.size();i++){
		if(g[i]==1){
			if(a[i+1]<Min1)Min2=Min1,Min1=a[i+1];
			else if(a[i+1]<Min2)Min2=a[i+1];
		}
		if(g[i]==2)Max=max(Max,a[i+1]);
	}
	int SS=0;
	sort(t.begin(),t.end(),cmp);
	for(int i=0;i<t.size();i++){
		sum-=t[i].cst;
		if(sum<0)break;
		SS+=a[t[i].id];
	}
	
	if(SS==cs())ans++;
	return;
}
void dfs(int u){
	if(u==n+1){
		cal();
		return;
	}
	g.push_back(1);
	dfs(u+1);
	g.pop_back();
	g.push_back(2);
	dfs(u+1);
	g.pop_back();
	return;
}
int fac[N];
int jc[N];
void solve(){
	cin>>n>>m;
	bool fl=0;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<n;i++){
		if(a[i]!=a[i+1])fl=1;
	}
	if(!fl){
		cout<<ksm(2,n)%mod<<"\n";
		return; 
	}
	if(m==2){
		sort(a+1,a+1+n);
		int L=(a[n]+1)/2;
		int R=0;
		for(int i=1;i<=n;i++){
			if(a[i]>=L){
				R=i-1;
				break;
			}
		}
		int Ans=ksm(2,n)%mod;
		int now=1;
		for(int i=n-1;i>=R+1;i--){
			while(a[i]+a[now]<a[n])now++;
			now--;
			Ans=(Ans%mod-ksm(2,now)%mod+mod)%mod;
		}
		cout<<Ans%mod<<"\n";
		return;
	}
	cout<<ksm(2,n)%mod<<"\n";
	return; 
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	jc[0]=1;
	for(int i=1;i<=50000;i++)jc[i]=(jc[i-1]%mod*i%mod)%mod;
	fac[n]=ksm(jc[n],mod-2)%mod;
	for(int i=n-1;i>=1;i--)fac[i]=(fac[i+1]%mod*(i+1)%mod)%mod;
	cin>>c>>T;
	while(T--)solve();
	return 0;
}
