#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=1e18;
const int N=5e4+5,Q=1050;
int n,m,a[N],sum[N];
struct query{
	int l,r;
}q[N];
unordered_map<int,int> ans[N];
bool vis[N];
//#define lc p<<1
//#define rc p<<1|1
//struct tree{
//	int l,r,mx,tag;
//}t[N*4];
//void pushdown(int p){
//	if(t[p].tag!=inf){
//		t[lc].mx=max(t[lc].mx,t[p].tag);
//		t[lc].tag=max(t[lc].tag,t[p].tag);
//		t[rc].mx=max(t[rc].mx,t[p].tag);
//		t[rc].tag=max(t[rc].tag,t[p].tag);
//		t[p].tag=-inf;
//	}
//}
//void build(int p,int l,int r){
//	t[p].l=l,t[p].r=r;
//	t[p].tag=-inf;
//	if(l==r){
//		t[p].mx=-inf;
//		return;
//	}
//	int mid=(t[p].l+t[p].r)>>1;
//	build(lc,l,mid);
//	build(rc,mid+1,r);
//}
//void add(int p,int l,int r){
//	
//}
struct heap{
	priority_queue<int> q,dlt;
	int top(){
		while(!dlt.empty()&&dlt.top()==q.top()){
			q.pop();
			dlt.pop();
		}
		return q.top();
	}
	void push(int x){
		q.push(x);
	}
	void pop(int x){
		dlt.push(x);
	}
	void clear(){
		while(!q.empty()){
			q.pop();
		}
		while(!dlt.empty()){
			dlt.pop();
		}
	}
}qq;
vector<int> f[N],d[N];
void solve(int len){
//	build(1,1,n);
	int mx=-inf,pos=0;
	for(int i=len;i<=n;i++){
		f[i-len+1].push_back(sum[i]-sum[i-len]);
		d[i+1].push_back(sum[i]-sum[i-len]);
	}
	qq.clear();
	for(int i=1;i<=n;i++){
		for(int x:f[i]){
			qq.push(x);
		}
		for(int x:d[i]){
			qq.pop(x);
		}
		ans[i][len]=qq.top();
		f[i].clear();
		d[i].clear();
	}
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>m;
	for(int i=1;i<=m;i++){
		cin>>q[i].l>>q[i].r;
	}
	for(int i=1;i<=m;i++){
		for(int j=q[i].l;j<=q[i].r;j++){
			if(!vis[j]){
				vis[j]=1;
				solve(j);	
			}
		} 
		unsigned long long ANS=0;
		for(int p=1;p<=n;p++){
			int res=-inf;
			for(int j=q[i].l;j<=q[i].r;j++){
				res=max(res,ans[p][j]);
			}
			ANS^=(p*res);
		}
		cout<<ANS<<'\n';
	}
	return 0;
}
