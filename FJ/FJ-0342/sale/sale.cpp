#include<bits/stdc++.h>
using namespace std;
int n,m;
#define INF ((INT_MAX-5)>>1)
vector<int>a;
struct node {
	int pri,xj,tp;
};
bool cmp(node x1s,node y2s) {
	if(x1s.xj==y2s.xj)return x1s.pri>=y2s.pri;
	return x1s.xj>y2s.xj;
}
int maxn;
int dfs(int my,vector<node> &cay) {
	sort(cay.begin()+1,cay.begin()+n+1,cmp);
	int ans1=0;
	for(int i=1; i<=n; i++) {
		if(my-cay[i].tp>=0) {
			my-=cay[i].tp;
			ans1+=cay[i].pri;
		}
	}
	return ans1;
}
vector<vector<int> >dp;
int bb(int i,int sw,vector<node> &cay) {
	if(sw<0)return - INF;
	if(i>n)return 0;
	if(dp[i][sw]!= - INF)return dp[i][sw];
	dp[i][sw]=max(bb(i+1,sw,cay),bb(i+1,sw-cay[i].tp,cay)+cay[i].pri);
	return dp[i][sw];
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>n>>m;
	maxn=1<<n;
	a.resize(n+5);
	for(int i=1; i<=n; i++) {
		cin>>a[i];
	}
	for(int index=0; index<=maxn; index++) {
		vector<node> cay(n+5);
		for(int i=1; i<=n; i++) {
			if((index&1)==0)cay[i].xj=a[i]*2,cay[i].tp=1;
			else cay[i].xj=a[i],cay[i].tp=2;
			cay[i].pri=a[i];
			index>>=1;
		}
		int ans1=dfs(m,cay);
		dp.clear();dp.resize(n+5);
		for(auto &i:dp)i.resize(m+5,-INF);
		int ans2=bb(1,m,cay);
		if(ans1!=ans2)cout<<ans1<<' '<<ans2<<endl;
	}
}
