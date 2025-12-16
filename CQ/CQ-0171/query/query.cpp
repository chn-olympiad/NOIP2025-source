#include<bits/stdc++.h>
#define int long long
using namespace std;
bool f1;
int n,m,a[50001],pl[50001],x,y,l[2001],r[2001];
int sum[50001],ans[3001][3001],gs[40][50011];
struct seg{
	int tr[12001],lzy[12001];
	void build(int l,int r,int root){
		lzy[root]=LLONG_MIN;
		if(l==r){
			tr[root]=LLONG_MIN;
			return;
		}
		int mid=l+r>>1;
		build(l,mid,root<<1);
		build(mid+1,r,root<<1|1);
		tr[root]=max(tr[root<<1],tr[root<<1|1]);
	}
	void puttag(int root,int val){
		tr[root]=max(tr[root],val);
		lzy[root]=max(lzy[root],val);
	}
	void pushdown(int root){
		if(lzy[root]!=LLONG_MIN){
			puttag(root<<1,lzy[root]);
			puttag(root<<1|1,lzy[root]);
			lzy[root]=LLONG_MIN;
		}
	}
	void update(int L,int R,int val,int l,int r,int root){
		if(L<=l&&r<=R){
			puttag(root,val);
			return;
		}
		pushdown(root);
		int mid=l+r>>1;
		if(L<=mid) update(L,R,val,l,mid,root<<1);
		if(R>mid) update(L,R,val,mid+1,r,root<<1|1);
		tr[root]=max(tr[root<<1],tr[root<<1|1]);
	}
	int get(int wh,int l,int r,int root){
		if(l==r) return tr[root];
		int mid=l+r>>1;pushdown(root);
		if(wh<=mid) return get(wh,l,mid,root<<1);
		else return get(wh,mid+1,r,root<<1|1);
	}
}g;
struct segg{
	int tr[200001],lzy[200001];
	void build(int l,int r,int root){
		lzy[root]=LLONG_MIN;
		if(l==r){
			tr[root]=LLONG_MIN;
			return;
		}
		int mid=l+r>>1;
		build(l,mid,root<<1);
		build(mid+1,r,root<<1|1);
		tr[root]=max(tr[root<<1],tr[root<<1|1]);
	}
	void puttag(int root,int val){
		tr[root]=max(tr[root],val);
		lzy[root]=max(lzy[root],val);
	}
	void pushdown(int root){
		if(lzy[root]!=LLONG_MIN){
			puttag(root<<1,lzy[root]);
			puttag(root<<1|1,lzy[root]);
			lzy[root]=LLONG_MIN;
		}
	}
	void update(int L,int R,int val,int l,int r,int root){
		if(L<=l&&r<=R){
			puttag(root,val);
			return;
		}
		pushdown(root);
		int mid=l+r>>1;
		if(L<=mid) update(L,R,val,l,mid,root<<1);
		if(R>mid) update(L,R,val,mid+1,r,root<<1|1);
		tr[root]=max(tr[root<<1],tr[root<<1|1]);
	}
	int get(int wh,int l,int r,int root){
		if(l==r) return tr[root];
		int mid=l+r>>1;pushdown(root);
		if(wh<=mid) return get(wh,l,mid,root<<1);
		else return get(wh,mid+1,r,root<<1|1);
	}
}v[33];
bool f2;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
//	cout<<(&f1-&f2)/1024.0/1024.0;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>m;
	if(n<=3000&&m<=50){
		for(int i=1;i<=n;i++){
			g.build(1,n,1);
			for(int j=i;j<=n;j++){
				int vl=sum[j]-sum[j-i];
//				cout<<j<<' '<<j<<' '<<j-i<<" "<<vl<<'\n';
				g.update(j-i+1,j,vl,1,n,1);
			}
			for(int j=1;j<=n;j++){
				ans[i][j]=g.get(j,1,n,1);
			}
		}
		while(m--){
			cin>>x>>y;
			for(int i=1;i<=n;i++){
				pl[i]=LLONG_MIN;
			}
			for(int i=x;i<=y;i++){
				for(int j=1;j<=n;j++){
					pl[j]=max(pl[j],ans[i][j]);
				}
			}
			unsigned int pwp=0;
			for(int i=1;i<=n;i++){
				pwp^=(1ull*i*pl[i]);
			}
			cout<<pwp<<"\n";
		}
		return 0;
	}
	bool ff=1,f=1;
	for(int i=1;i<=m;i++){
		cin>>l[i]>>r[i];
		if(l[i]!=r[i]) f=0;
		if(r[i]>32) ff=0;
	}
	
	if(ff){
		for(int i=1;i<=32;i++) v[i].build(1,n,1);
		for(int i=1;i<=n;i++){
			for(int j=i;j<=min(n,i+31);j++){
				int vl=sum[j]-sum[i-1];
//				cout<<j-i+1<<' '<<i<<' '<<j<<" "<<vl<<'\n';
				v[j-i+1].update(i,j,vl,1,n,1);
			}
		}
		for(int i=1;i<=32;i++){
			for(int j=1;j<=n;j++){
				gs[i][j]=v[i].get(j,1,n,1);
//				cout<<ans[i][j]<<" ";
			}
//			cout<<'\n';
		}
		for(int k=1;k<=m;k++){
			for(int i=1;i<=n;i++){
				pl[i]=LLONG_MIN;
			}
			for(int i=l[k];i<=r[k];i++){
				for(int j=1;j<=n;j++){
					pl[j]=max(pl[j],gs[i][j]);
				}
			}
			unsigned int pwp=0;
			for(int i=1;i<=n;i++){
				pwp^=(1ull*i*pl[i]);
			}
			cout<<pwp<<"\n";
		}
		return 0;
	}
	return 0;
}

