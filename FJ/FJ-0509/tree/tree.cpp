#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=1e6+5;
struct node{int M,lzy;}t[maxn<<2];
int n,q,a[maxn],s[maxn];
void pushup(int u){t[u].M=max(t[u*2].M,t[u*2+1].M);}
void pushdown(int u){
	if(t[u].lzy>-1e18){
		t[u*2].lzy=max(t[u*2].lzy,t[u].lzy);
		t[u*2].M=max(t[u*2].M,t[u].lzy);
		t[u*2+1].lzy=max(t[u*2+1].lzy,t[u].lzy);
		t[u*2+1].M=max(t[u*2+1].M,t[u].lzy);
		t[u].lzy=-1e18;
	}
}
void update(int u,int l,int r,int x,int y,int v){
	if(l>=x&&r<=y){
		t[u].lzy=max(t[u].lzy,v);
		t[u].M=max(t[u].M,v);
		return;
	}
	pushdown(u);
	if(x<=(l+r)/2) update(u*2,l,(l+r)/2,x,y,v);
	if(y>(l+r)/2) update(u*2+1,(l+r)/2+1,r,x,y,v);
	pushup(u);
}
int query(int u,int l,int r,int x){
	if(l==r) return t[u].M;
	int ans=-1e18;
	pushdown(u);
	if(x<=(l+r)/2) return query(u*2,l,(l+r)/2,x);
	else return query(u*2+1,(l+r)/2+1,r,x);
}
void dfs(int u,int l,int r){
	t[u].M=t[u].lzy=-1e18;
	if(l==r) return;
	dfs(u*2,l,(l+r)/2);
	dfs(u*2+1,(l+r)/2+1,r);
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n;
	dfs(1,1,n);
	for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		for(int i=l;i<=r;i++)
			for(int j=1;j<=n-i+1;j++)
				update(1,1,n,j,j+i-1,s[j+i-1]-s[j-1]);
		int ans=0;
		for(int i=1;i<=n;i++){
			ans^=i*query(1,1,n,1);
			//cout<<' '<<query(1,1,n,1);
		}
		dfs(1,1,n);
		cout<<ans<<endl;
	}
	return 0;
}

