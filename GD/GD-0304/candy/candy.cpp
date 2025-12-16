#include <bits/stdc++.h>
#define int long long
constexpr int maxn=100010;
using namespace std;
int n, m;
int x[maxn], y[maxn];
int ans=0, vis[maxn], minp=0, ans2, mxans, pre[maxn];
int rnk[maxn];
bool cmp(int a, int b){
	return x[a]<x[b];
}
signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for (int i=1; i<=n; i++){
		cin>>x[i]>>y[i];
		if (x[minp]+y[minp]>x[i]+y[i]||minp==0){
			minp=i;
		}
		rnk[i]=i;
	}
	sort(rnk+1, rnk+n+1, cmp);
	for (int i=1; i<=n; i++){
		pre[i]=pre[i-1]+x[rnk[i]];
	}
	for (int i=0; i<=n; i++){
		if (pre[i]>m) break;
		int k=m-pre[i], lans;
		int s=k/(x[minp]+y[minp]), t=k%(x[minp]+y[minp]);
		if (s%2==1){
			if (t<y[minp]) lans=s*2;
			else lans=s*2+1;
		}else{
			if (t<x[minp]) lans=s*2;
			else lans=s*2+1;
		}
		if (lans+i>mxans){
			mxans=lans+i;
		}
	}
	cout<<mxans<<"\n";
}
