#include<bits/stdc++.h>//liujunxi1001
#define T2 rp++
using namespace std;
const int N=5e3+10;
const int mod=998244353;
int n,m;
int a[N];
vector<int> w;
struct node {
	int W,V;
	double p;
};
bool cmp(node x,node y){
	return x.p>y.p||(x.p==y.p&&x.W>y.W);
}
long long ans=0;
inline void bfs() {
	if(w.size()==n) {
		node h[n+1];
		for(int i=1; i<=n; i++) h[i].p=a[i]/w[i-1],h[i].W=a[i],h[i].V=w[i-1];
		sort(h+1,h+1+n,cmp);
		int sum=0,M=m;
		for(int i=1;i<=n;i++){
			if(M>=h[i].V) M-=h[i].V,sum+=h[i].W;
		}
		int dp[m+1];
		for(int i=0;i<=m;i++) dp[i]=0;
		for(int i=1;i<=n;i++){
			for(int j=m-w[i-1];j>=0;j--){
				dp[j+w[i-1]]=max(dp[j]+a[i],dp[j+w[i-1]]);
			} 
		}
		cout<<dp[m]<<endl;
		if(dp[m]==sum) ans++;
		return ;
	} else {
		w.push_back(1);
		bfs();
		w.pop_back();
		w.push_back(2);
		bfs();
		w.pop_back();
	}
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) {
		cin>>n>>m;
		for(int i=1; i<=n; i++) {
			cin>>a[i];
		}
		bfs();
		cout<<ans<<endl;
	}
	return 0;
}
//不会啊啊啊qwq 
//死脑快想啊qwq
//CCF has no egg
//今年和糖果杠上了是吧
//感觉原地退役 
//摆了 
//暴力不会打qwq 
//预期得分 20
//感觉要炸了啊qwq 
