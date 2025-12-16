#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
#define N 50004
int n,q,a[N],p[N],l[N],r[N];
struct segment_tree{
	#define mid ((l+r)>>1)
	#define ls (x<<1)
	#define rs ((x<<1)|1)
	int tr[N*4],tr2[N*4];
	void push_up(int x){
		tr[x]=max(tr[ls],tr[rs]);
		tr2[x]=min(tr[ls],tr[rs]);
	}
	void build(int x,int l,int r){
		if(l==r){
			tr[x]=p[l];
			tr2[x]=p[l];
			return ;
		}
		build(ls,l,mid);
		build(rs,mid+1,r);
		push_up(x);
	}
	int querymx(int x,int l,int r,int ql,int qr){
		if(ql <= l&&r <= qr){
			return tr[x];
		}
		int mx=0;
		if(ql<=mid){
			mx=max(mx,querymx(ls,l,mid,ql,qr));
		}
		if(mid<qr){
			mx=max(mx,querymx(rs,mid+1,r,ql,qr));
		}
		return mx;
	}
	int querymn(int x,int l,int r,int ql,int qr){
		if(ql <= l&&r <= qr){
			return tr2[x];
		}
		int mn=0x3f3f3f3f3f3f3f3f;
		if(ql<=mid){
			mn=min(mn,querymn(ls,l,mid,ql,qr));
		}
		if(mid<qr){
			mn=min(mn,querymn(rs,mid+1,r,ql,qr));
		}
		return mn;
	}
}xds;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin >> n;
	for(int i = 1;i <= n;i++){
		cin >>a[i];
		p[i]=p[i-1]+a[i]; 
	}
	xds.build(1,0,n);
	cin >> q;
	bool f=1;
	for(int i = 1;i <= q;i++){
		cin >> l[i] >>r[i];
		f=f&&(l[i]==r[i]);
	}
	if(f){
		for(int i = 1;i <= q;i++){
		ull ans=0;
		for(int j = 1;j <= n;j++){
			int mx=-0x3f3f3f3f3f3f3f3f;
			mx=max(mx,p[j+l[i]-1]-p[j-1]) ;
		}
		cout << ans <<'\n';
	}
		return 0;
	}
	for(int i = 1;i <= q;i++){
		ull ans=0;
		for(int j = 1;j <= n;j++){
			int mx=-0x3f3f3f3f3f3f3f3f;
			for(int len=l[i];len<=r[i];len++){
				for(int k = max(j-len,0ll);k<j;k++){
					mx=max(mx,xds.querymx(1,0,n,max(k+l[i],j),min(k+len,n))-p[k]) ;
				}
			}
//			cout << mx << " ";
			ans^=(j*mx);
//			cout <<  xds.querymx(1,0,n,j,r[i])-xds.querymn(1,0,n,l[i]-1,j-1) <<endl;
		}
		cout << ans <<'\n';
	}
	return 0;
} 
