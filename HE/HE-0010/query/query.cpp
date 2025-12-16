#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
int n,m,V,a[50010],b[50010],h[50010],L[2010],R[2010],d[10010][20];
ull ans[2010];
vector<int> c[50010];
pair<int,int> q[50010];
int query(int l,int r){
	int len=h[r-l+1];
	return max(d[l][len],d[r-(1<<len)+1][len]);
}
void solve1(){
	for(int i=1;i<=n;i++) b[i]=b[i-1]+a[i];
	for(int i=1;i<=m;i++) V=max(V,R[i]);
	for(int i=1;i<=n;i++) c[i].push_back(0);
	for(int i=2;i<=V;i++) h[i]=h[i>>1]+1;
	for(int i=1;i<=V;i++){
		int head=1,tail=0;
		for(int j=1;j<=n;j++){
			while(head<=tail && q[head].first+i-1<j) head++;
			if(j+i-1<=n){
				int w=b[j+i-1]-b[j-1];
				while(head<=tail && q[tail].second<=w) tail--;
				q[++tail]=make_pair(j,w);	
			}
			c[j].push_back(q[head].second);
		}
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=V;j++) d[j][0]=c[i][j];
		int V2=h[V];
		for(int j=1;j<=V2;j++){
			for(int k=1;k+(1<<j)-1<=V;k++){
				d[k][j]=max(d[k][j-1],d[k+(1<<(j-1))][j-1]);
			}
		}
		for(int j=1;j<=m;j++){
			ans[j]^=(ull)query(L[j],R[j])*(ull)i;
		}
	}
	for(int i=1;i<=m;i++) cout<<ans[i]<<'\n';
}
void solve2(){
	for(int i=1;i<=n;i++) b[i]=b[i-1]+a[i];
	for(int i=1;i<=m;i++){
		int len=L[i];
		int head=1,tail=0;
		for(int j=1;j<=n;j++){
			while(head<=tail && q[head].first+len-1<j) head++;
			if(j+len-1<=n){
				int w=b[j+len-1]-b[j-1];
				while(head<=tail && q[tail].second<=w) tail--;
				q[++tail]=make_pair(j,w);	
			}
			ans[i]^=(ull)q[head].second*(ull)j;
		}
	}
	for(int i=1;i<=m;i++) cout<<ans[i]<<'\n';
}
signed main(){
//	system("fc query.out query4.ans"); return 0;
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int f2=1;
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>m;
	for(int i=1;i<=m;i++){
		cin>>L[i]>>R[i];
		if(R[i]>32) f2=0;
	}
	if(n<=10000 || f2) solve1();
	else solve2();
	return 0;
}
