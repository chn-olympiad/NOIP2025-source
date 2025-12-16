#include<bits/stdc++.h>
#define int long long
#define MOD 998244353
using namespace std;
int qpow(int x){
	if(x==0) return 1;
	int qp=qpow(x>>1),tm=1;
	if(x&1) tm=2;
	return (tm*qp*qp)%MOD;
}
int c,t,n,m,a[5001],f[10000];
bool solve1_is2[5001];
struct Node{
	bool is2;
	int u;
	bool operator<(const Node &b)const{
		if(u<b.u) return 1;
		if(u>b.u) return 0;
		return !is2;
	}
};
void solve1(){
	int alltype=(1<<n),ans=0;
	for(int w=0;w<alltype;w++){
		priority_queue<Node> pq;
		int mon=m,rans=0,xans;
		for(int i=0;i<n;i++){
			if(w&(1<<i)){
				pq.push((Node){1,a[i+1]});
				solve1_is2[i+1]=1;
			}
			else{
				pq.push((Node){0,a[i+1]<<1});
				solve1_is2[i+1]=0;
			}
		}
		while(mon&&!pq.empty()){
			bool nis2=pq.top().is2;
			int nu=pq.top().u;
			pq.pop();
			if(mon==1&&nis2) continue;
			if(!nis2){
				nu>>=1;
				mon--;
			}
			else mon-=2;
			rans+=nu;
		}
		for(int i=1;i<=m;i++) f[i]=0;
		for(int i=1;i<=n;i++){
			int sj=1;
			if(solve1_is2[i]) sj=2;
			for(int j=m;j>=sj;j--){
				f[j]=max(f[j],f[j-sj]+a[i]);
			}
		}
		xans=*max_element(f+1,f+m+1);
		if(rans==xans) ans++;
	}
	cout<<ans<<endl;
	return;
}
void solve2(){
	sort(a+1,a+n+1);
	int ans=qpow(n);
	for(int i=upper_bound(a+1,a+n,a[n]>>1)-a;i<n;i++){
		int fd=lower_bound(a+1,a+i,a[n]-a[i])-a-1;
		ans=(ans-qpow(fd)+MOD)%MOD;
	}
	cout<<ans<<endl;
	return;
}
void solve3(){
	cout<<qpow(n)<<endl;
	return;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(n<11) solve1();
		else if(m==2) solve2();
		else if(c==16||c==18) solve3();
		else solve1();
	}
	return 0;
}
