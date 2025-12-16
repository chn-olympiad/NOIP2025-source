#include<bits/stdc++.h>
#define int long long
#define ls(x) (x<<1)
#define rs(x) (x<<1|1)
using namespace std;
typedef unsigned long long ull;
int n,a[50005],tr[200005],q,L,R;
vector<int>h[50005];
void pushup(int p){
	tr[p]=max(tr[ls(p)],tr[rs(p)]);
}
void build(int p,int l,int r){
	if(l==r)return void(tr[p]=a[l]);
	int mid=(l+r)>>1;
	build(ls(p),l,mid);
	build(rs(p),mid+1,r);
	pushup(p);
}
int query(int p,int l,int r,int x,int y){
	if(x<=l&&r<=y)return tr[p];
	int mid=(l+r)>>1,ans=LONG_LONG_MIN;
	if(mid>=x)ans=max(ans,query(ls(p),l,mid,x,y));
	if(mid<y)ans=max(ans,query(rs(p),mid+1,r,x,y));
	return ans;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(nullptr);
	cin>>n;
	for(int i=1;i<=n;i++)h[i].resize(32+1,LONG_LONG_MIN);
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)a[i]+=a[i-1];
	if(n<=10000){
		build(1,1,n);
		cin>>q;
		while(q--){
//			cerr<<q<<'\n';
			cin>>L>>R;ull ans=0;
			for(int i=1;i<=n;i++){
				int res=LONG_LONG_MIN;
				for(int j=max(1ll,i-R+1);j<=i;j++){
					int l=j+L-1,r=j+R-1;
					if(l>n)break;
					l=max(l,i);r=min(r,n);
//					if(L==13&&)cerr<<i<<' '<<l<<' '<<r<<'\n';
					res=max(res,query(1,1,n,l,r)-a[j-1]);
				}
//				if(res<0)cerr<<"___\n";
				ull o=res;o*=i;
	//			cerr<<res<<' ';
				ans=(ans^o);
			}//cerr<<'\n';
			cout<<ans<<'\n';
		}
	}else{
		for(int i=1;i<=32;i++){
			for(int j=1;j<=n-i+1;j++){
				for(int k=j;k<=j+i-1;k++)h[k][i]=max(h[k][i],a[j+i-1]-a[j-1]);
			}
		}
		cin>>q;
		while(q--){
			cin>>L>>R;ull ans=0;
			for(int i=1;i<=n;i++){
				int res=LONG_LONG_MIN;
				for(int j=L;j<=R;j++){
					res=max(res,h[i][j]);
				}
				ull o=res;o*=i;
				ans=(ans^o);
			}
			cout<<ans<<'\n';
		}
	}
}