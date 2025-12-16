#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define ls k<<1
#define rs k<<1|1
using namespace std;
const int N=3005;
int n,Q;
ll a[N];
ll S[N*4];
ll ans[N];
void Build(int k,int l,int r) {
	S[k]=-1e18;
	if(l==r) return;
	int mid=l+r>>1;
	Build(ls,l,mid);
	Build(rs,mid+1,r);
}
void Modify(int k,int l,int r,int x,int y,ll v) {
	if(x<=l&&r<=y) {
		S[k]=max(S[k],v);
		return;
	}
	int mid=l+r>>1;
	if(x<=mid) Modify(ls,l,mid,x,y,v);
	if(y>mid) Modify(rs,mid+1,r,x,y,v);
}
void Get(int k,int l,int r,ll v) {
	if(l==r) {
		ans[l]=max(S[k],v);
		return;
	}
	int mid=l+r>>1;
	Get(ls,l,mid,max(S[k],v));
	Get(rs,mid+1,r,max(S[k],v));
}
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>Q;
	while(Q--) {
		int x,y;
		cin>>x>>y;
		Build(1,1,n);
		for(int i=1;i<=n;i++) {
			ll sum=0;
			for(int j=i;j<=n;j++) {
				sum+=a[j];
				if(x<=j-i+1&&j-i+1<=y) {
					Modify(1,1,n,i,j,sum);
				}
			}
		}
		Get(1,1,n,-1e18);
		ull val=0;
		for(int i=1;i<=n;i++) {
			ull tmp=ans[i];
			tmp*=i;
			val^=tmp;
		}
		cout<<val<<"\n";
	}
	return 0;
}
