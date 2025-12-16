#include<bits/stdc++.h>
using namespace std;
int T,n,m,cnt,fa[10005],in[10005],out[10005],id[10005],dep[10005],maxdp,mcl[10005],ans;
struct node{
	short val,id,laz;
}t[4005][8505];
void push_up(int cl,int k){
	if(t[cl][k*2].val>=t[cl][k*2+1].val) t[cl][k].val=t[cl][k*2].val,t[cl][k].id=t[cl][k*2].id;
	else t[cl][k].val=t[cl][k*2+1].val,t[cl][k].id=t[cl][k*2+1].id;
}
void push_down(int cl,int k){
	t[cl][k*2].laz+=t[cl][k].laz;
	t[cl][k*2+1].laz+=t[cl][k].laz;
	t[cl][k*2].val+=t[cl][k].laz;
	t[cl][k*2+1].val+=t[cl][k].laz;
	t[cl][k].laz=0;
} 
void build(int k,int l,int r){
	if(l==r){
		t[0][k]={dep[id[l]],l,0};
		for(int i=1;i<=maxdp;i++) t[i][k]={0,l,0};
		return;
	}
	int mid=(l+r)/2;
	build(k*2,l,mid);
	build(k*2+1,mid+1,r);
	for(int i=0;i<=maxdp;i++) push_up(i,k);
}
void modify(int cl,int k,int l,int r,int ql,int qr,int x){
	//cout<<cl<<" "<<k<<" "<<l<<" "<<r<<" "<<ql<<" "<<qr<<" "<<x<<endl;
	if(l>=ql&&r<=qr){
		t[cl][k].laz+=x;
		t[cl][k].val+=x;
		return;
	}
	push_down(cl,k);
	int mid=(l+r)/2;
	if(ql<=mid) modify(cl,k*2,l,mid,ql,qr,x);
	if(qr>mid) modify(cl,k*2+1,mid+1,r,ql,qr,x);
	push_up(cl,k);
}
vector<int> G[10005];
void dfs(int u){
	in[u]=++cnt;
	id[cnt]=u;
	dep[u]=dep[fa[u]]+1;
	for(auto v:G[u]) dfs(v);
	out[u]=cnt+1;
}
int main(){
	freopen("tree.in","r",stdin); 
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		maxdp=ans=cnt=0;
		cin>>n>>m;
		for(int i=0;i<=n;i++) mcl[i]=in[i]=id[i]=out[i]=dep[i]=fa[i]=0;
		for(int i=0;i<=n;i++){
			for(int j=0;j<=16005;j++){
				t[i][j]={0,0,0};
			}
		}
		for(int i=1;i<=n;i++) G[i].clear();
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			G[fa[i]].push_back(i);
		}
		dfs(1);
		maxdp=n;
		build(1,1,n);
		for(int i=1;i<=n;i++){
			int mxid,mxcl,val=0;
			for(int i=0;i<=maxdp;i++){
				//cout<<i<<"!"<<t[i][1].val<<endl;
				if(val<=t[i][1].val){
					val=t[i][1].val;
					mxid=id[t[i][1].id];
					mxcl=i+1;
				}
			}
			ans+=val;
			//cout<<val<<" "<<mxid<<" "<<mxcl<<endl;
			for(int i=0;i<=maxdp;i++) modify(i,1,1,n,in[mxid],in[mxid],-1e4);
			for(int i=mxid;i!=0;i=fa[i]){
				if(mcl[i]==mxcl-1){
					modify(mcl[i],1,1,n,in[i],out[i]-1,-1);
					modify(mxcl,1,1,n,in[i],out[i]-1,1);
					mcl[i]++;
				}
			}
		}
		cout<<ans<<endl;
	}
} 
