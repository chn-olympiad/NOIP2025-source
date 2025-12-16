#include<bits/stdc++.h>
#define int long long

using namespace std;

const int N=5010,mod=998244353;

int c,t,w[N],n,m,ans=0,f[N];

struct node{
	int idx,num,xjb;
}a[N];
bool st[N][2];

bool pd(){
//	for(int i=1;i<=n;i++) cout<<w[i]<<" ";
//	cout<<"\n";
	int sum=0,money=m;
	for(int i=1;i<=n;i++) a[i].xjb=a[i].num*w[i];
	sort(a+1,a+1+n,[](node aaa,node bbb){
		if(aaa.num==bbb.num&&aaa.xjb==bbb.xjb) return aaa.idx<bbb.idx;
		else if(aaa.xjb==bbb.xjb) return aaa.num>bbb.num;
		return aaa.xjb>bbb.xjb;	
	});
	for(int i=1;i<=n;i++){
		if(money>=w[i]){
			money-=w[i]; sum+=a[i].num;
		}
	}
	for(int i=1;i<=m;i++) f[i]=0;
	for(int i=1;i<=n;i++){
		for(int j=m;j>=w[a[i].idx];j--){
			f[j]=max(f[j],f[j-w[a[i].idx]]+a[i].num);
		}
	}
//	cout<<sum<<" "<<f[m]<<"\n";
	return sum>=f[m];
}

void dfs(int idx){
	if(idx==n+1){
		if(pd()) ans=(ans+1)%mod;
		return;
	}
	w[idx]=1; 
	if(st[idx][1]==0) st[idx][1]=1,dfs(idx+1);
	st[idx][1]=0;
	w[idx]=2; 
	if(st[idx][0]==0) st[idx][0]=1,dfs(idx+1);
	st[idx][0]=0;
	return;
}

void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i].num,a[i].idx=i;
	dfs(1);
	cout<<ans<<"\n";
	return;
}

signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin); freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}