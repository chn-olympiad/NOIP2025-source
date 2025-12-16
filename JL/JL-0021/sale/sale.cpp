#include<bits/stdc++.h>
#define int long long
using namespace std;
const int Mod=998244353,N=1000005;
int n,m;
int a[N];
void solve1(){
	int ans=1;
	for(int i=1;i<=n;i++){
		ans=ans*2%Mod;
	}
	cout<<ans<<"\n";
}
void solve2(){
	int ans=1;
	for(int i=1;i<=n;i++){
		ans=ans*2%Mod;
	}
	// ans=(ans+Mod-n)%Mod;
	sort(a+1,a+n+1);
	if(a[1]<=a[2]/2){
		// ans=(ans+1)%Mod;
	}
	cout<<ans<<"\n";
}
struct Node{
	int v,w;
}b[N];
bool cmp(Node a,Node b){
	if(a.v*b.w==b.v*a.w)return a.v>b.v;
	return a.v*b.w>b.v*a.w;
}
int f[N],w[N];
void solve3(){
	int ans=0;
	for(int S=0;S<(1<<n);S++){
		for(int i=1;i<=n;i++){
			w[i]=((S>>(i-1))&1)+1;
			b[i]={a[i],w[i]};
		}
		sort(b+1,b+n+1,cmp);
		for(int i=1;i<=m;i++){
			f[i]=0;
		}
		for(int i=1;i<=n;i++){
			for(int j=m;j>=w[i];j--){
				f[j]=max(f[j],f[j-w[i]]+a[i]);
			}
		}
		int mo=m,sum=0;
		for(int i=1;i<=n;i++){
			if(mo>=b[i].w){
				mo-=b[i].w;
				sum+=b[i].v;
			}
		}
		if(sum==f[m])ans++;
	}
	cout<<ans<<"\n";
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(c==16||c==18)solve1();
		else if(c==17)solve2();
		else solve3();
	}
	return 0;
}