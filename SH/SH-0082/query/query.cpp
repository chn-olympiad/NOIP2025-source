#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=0x3f3f3f3f3f3f3f3f;
int n;
int a[50010];
int q;
int st[20][50010];
int Log2[50010];
int query(int l,int r){
	int siz=Log2[r-l+1];
	return max(st[siz][l],st[siz][r-(1<<siz)+1]);
}
struct SegT{
	int node[200010];
	int lazy[200010];
	void init(){
		for(int i=1;i<=200000;i++){
			node[i]=lazy[i]=-inf;
		}
	}
	void pushdown(int v){
		if(lazy[v]!=-inf){
			node[v*2]=max(node[v*2],lazy[v]);node[v*2+1]=max(node[v*2+1],lazy[v]);lazy[v*2]=max(lazy[v*2],lazy[v]);lazy[v*2+1]=max(lazy[v*2+1],lazy[v]);lazy[v]=-inf;
		}
	}
	void pushup(int v){
		node[v]=max(node[v*2],node[v*2+1]);
	}
	void update(int v,int l,int r,int x,int y,int shu){
		if(y<l||r<x)return;
		if(l>=x&&r<=y){
			node[v]=max(node[v],shu);
			lazy[v]=max(lazy[v],shu);return;
		}
		int mid=(l+r)>>1;pushdown(v);
		update(v*2,l,mid,x,y,shu);update(v*2+1,mid+1,r,x,y,shu);pushup(v);
	}
	int query(int v,int l,int r,int x,int y){
		if(y<l||r<x)return -inf;
		if(l>=x&&r<=y){
			return node[v];
		}
		pushdown(v);
		int mid=(l+r)>>1;
		return max(query(v*2,l,mid,x,y),query(v*2+1,mid+1,r,x,y));
	}
}tree;
int pre[50010],maxn[50010];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=2;i<=n;i++){
		Log2[i]=Log2[i/2]+1;
	}
	for(int i=1;i<=n;i++){
		cin>>a[i];st[0][i]=a[i];pre[i]=pre[i-1]+a[i];
	}
	for(int i=1;(1<<i)<=n;i++){
		for(int j=1;j+(1<<i)-1<=n;j++){
			st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
		}
	}
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		tree.init();
		//memset(maxn,-inf,sizeof(maxn));
		for(int i=1;i<=n;i++){
			for(int len=l;len<=r;len++){
				if(i+len-1>n)break;/*
				for(int j=i;j<=i+len-1;j++){
					maxn[j]=max(maxn[j],pre[i+len-1]-pre[i-1]);
				}*/
				tree.update(1,1,n,i,i+len-1,pre[i+len-1]-pre[i-1]);
			}
		}
		unsigned long long ans=0;
		for(unsigned long long i=1;i<=n;i++){
			unsigned long long mx=tree.query(1,1,n,i,i);
			//cout<<mx<<" ";
			mx*=i;
			ans^=mx;
		}
		//cout<<'\n';
		cout<<ans<<'\n';
	}
}
