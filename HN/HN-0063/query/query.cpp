#include<bits/stdc++.h>
#define int long long
using namespace std;
const int INF=1e15;
const int N=50005;
int a[N],s[N];
struct segtree{
	int mx[N<<2];
	void pushup(int p){
		mx[p]=max(mx[p*2],mx[p*2+1]);
	}
	void build(int p,int l,int r){
		if(l==r){
			mx[p]=a[l];
			return ;
		}
		int mid=(l+r)>>1;
		build(p*2,l,mid);
		build(p*2+1,mid+1,r);
		pushup(p);
	}
	int query(int p,int l,int r,int x,int y){
		if(l>r)return -INF;
		if(l>=x&&r<=y)return mx[p];
		int mid=(l+r)>>1,ans=-INF;
		if(mid>=x)ans=max(ans,query(p*2,l,mid,x,y));
		if(mid<y)ans=max(ans,query(p*2+1,mid+1,r,x,y));
		return ans;
	}
}st;
signed main(){
	ios::sync_with_stdio(false);
	cin.tie();
	cout.tie();
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,q;
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],a[i]+=a[i-1];
	st.build(1,1,n);
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		for(int i=1;i<=n;i++)s[i]=-INF;
		for(int i=1;i<=n;i++){
			for(int j=i;i-j+1<=r&&j>=1;j--)
				s[i]=max(s[i],st.query(1,1,n,max(j+l-1,i),min(j+r-1,n))-a[j-1]);
		}
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			ans^=i*s[i];
		}
		cout<<ans<<"\n";
	}
}