#include<bits/stdc++.h>

using namespace std;

int n;
int m;
long long maxsum=0;
int ans;
struct node {
	double div;
	int idx;
	int a;
	int w;
} di[5005];

void offstream() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	return;
}

void pre() {
	for(int i=1;i<=5004;i++){
		di[i].a=di[i].div=di[i].idx=di[i].w=0;
	}
	return;
}

bool cmp(node u,node v) {
	if(u.div>v.div) {
		return true;
	} else if(u.div==v.div && u.a!=v.a) {
		return u.a>v.a;
	} else {
		return u.idx<v.idx;
	}
}

void dfs(int u,int v){
	long long nans=0;
	if(u==n){
		if(nans>maxsum){
			maxsum=nans;
		}
		return;
	}
	for(int i=1;i<=2;i++){
		if(i==1){
			int vv=v-di[u].w;
			nans+=di[u].a;
			dfs(u+1,vv);
			nans-=di[u].a;
		}
		else if(i==2){
			dfs(u+1,v);
			return;
		}
	}
}

void work(int u) {
	if(u==n) {
		int mm=m;
		dfs(1,mm);
		long long sum=0;
		sort(di+1,di+n+1,cmp);
		for(int i=1;i<=n;i++){
			if(m>=di[i].w){
				m-=di[i].w;
				sum+=di[i].a;
			}
			else{
				continue;
			}
		}
		if(sum==maxsum){
			ans++;
		}
	} 
	else {
		for(int i=1; i<=2; ++i) {
			di[u].div=(double)di[u].a/i;
			di[u].w=i;
			work(u+1);
		}
		return;
	}
}

int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	offstream();
	int c,t;
	cin>>c>>t;
	while(t--) {
		pre();
		cin>>n>>m;
		for(int i=1; i<=n; i++) {
			cin>>di[i].a;
			di[i].idx=i;
		}
		work(1);
		cout<<ans<<'\n';
	}
	cout<<endl;
	return 0;
}
//麻木了代码调不出来
//noip2025是我第一次打noip,应该也是最后一次.
//现在已经暴力都写不出来了
//或许我少了一些努力天赋运气
//祝自己退役快乐
//祝zys,zsj,lzr,wcx竞赛顺利,他们的路还很长
//AFO. 
