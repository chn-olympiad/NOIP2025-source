//
#include<bits/stdc++.h>
#define int long long
#define mid ((l+r)/2)
using namespace std;
const int MAXN=5e4+5;

int a[MAXN],pre[MAXN],ans[MAXN];
multiset<int> st;

struct sg_t{
	int node[MAXN<<2];
	void build(int id,int l,int r){
		node[id]=1e18;
		if (l==r) return;
		build(id*2,l,mid);
		build(id*2+1,mid+1,r);
	}
	void pushup(int id){
		node[id]=min(node[id*2],node[id*2+1]);
	}
	void chan(int id,int l,int r,int pos,int val){
		if (l==r){
			node[id]=min(node[id],val);
			return;
		}
		if (pos<=mid) chan(id*2,l,mid,pos,val);
		else chan(id*2+1,mid+1,r,pos,val);
		pushup(id);
		return;
	}
	int que(int id,int l,int r,int ql,int qr){
		if (ql<=l and r<=qr) return node[id];
		int ans=1e18;
		if (ql<=mid) ans=min(ans,que(id*2,l,mid,ql,qr));
		if (qr>mid) ans=min(ans,que(id*2+1,mid+1,r,ql,qr));
		return ans;
	}
}sgt;

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	scanf("%lld",&n);
	for (int i=1;i<=n;i++) scanf("%lld",&a[i]),pre[i]=pre[i-1]+a[i];
	int q;
	scanf("%lld",&q);
	if (n<=3000 and q<=50){
		sgt.build(1,1,n);
		for (int j=1;j<=n;j++) sgt.chan(1,1,n,j,pre[j]);
		while (q--){
			for (int j=1;j<=n;j++) ans[j]=-1e18;
			int l,r;
			scanf("%lld %lld",&l,&r);
			for (int j=1;j<=n;j++)
				for (int k=min(n,j+l-1);k<=min(n,j+r-1);k++){
					int tmp=sgt.que(1,1,n,max(1ll,k-r),max(1ll,min(j-1,k-l)));
					if (k<=r) tmp=min(tmp,0ll);
					ans[j]=max(ans[j],pre[k]-tmp);
				}
			unsigned long long tot=0;
			for (int j=1;j<=n;j++){
				unsigned long long tmpp=(j*ans[j]);
				tot^=tmpp;
			}
			cout << tot << endl;
		}
	}
	else{
		while (q--){
			st.clear();
			for (int i=1;i<=n;i++) ans[i]=-1e18;
			int l,r;
			scanf("%lld %lld",&l,&r);
//			printf("%lld %lld\n",l,r);
			for (int i=1;i<=n;i++){
//				if (l==7281 and (i==n)) printf("%lld %lld\n",i,st.size());
				if (i>l) st.erase(pre[i-1]-pre[i-l-1]);
				if (i<=n-l+1) st.insert(pre[i+l-1]-pre[i-1]);
				if (st.size()){
					auto it=st.end();
					it--;
					ans[i]=*it;
				}
				else ans[i]=0;
			}
			unsigned long long tot=0;
			for (int i=1;i<=n;i++){
				unsigned long long tmpp=(i*ans[i]);
				tot^=tmpp;
			}
			cout << tot << endl;
		}
	}

	return 0;
}

