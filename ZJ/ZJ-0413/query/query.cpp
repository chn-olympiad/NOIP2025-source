#include<bits/stdc++.h>
#define ull unsigned long long
#define int long long
using namespace std;
const int N=5e4+10,M=1200;
int n,m,a[N];
struct node{
	int l,r,id;
}q[M];
struct info{
	int l,r,x;
};
vector <info> v[N];
ull ans[M];
int t[N<<2];
#define ls (p<<1)
#define rs (ls|1)
#define mid ((l+r)>>1)
void update(int p,int l,int r,int L,int R,int x){
	if(L<=l && r<=R) return t[p]=max(t[p],x),void();
	if(L<=mid) update(ls,l,mid,L,R,x);
	if(R>mid) update(rs,mid+1,r,L,R,x);
}
int query(int p,int l,int r,int x){
	if(l==r) return t[p];
	if(x<=mid) return max(t[p],query(ls,l,mid,x));
	else return max(t[p],query(rs,mid+1,r,x));
}
#undef ls
#undef rs
#undef mid
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>m;
	for(int i=1;i<=m;i++){
		cin>>q[i].l>>q[i].r;
		q[i].id=i;
	}
	for(int l=1;l<=n;l++){
		int sum=0;
		for(int r=l;r<=n;r++){
			sum+=a[r];
			v[r-l+1].push_back({l,r,sum});
		}
	}
	for(int i=1;i<=m;i++){
		fill(t+1,t+4*n+1,-1e18);
		for(int j=q[i].l;j<=q[i].r;j++){
			for(info p:v[j]){
				update(1,1,n,p.l,p.r,p.x);
			}
		}
		for(int j=1;j<=n;j++) ans[i]^=(1ull*j*query(1,1,n,j));
	}
	for(int i=1;i<=m;i++) cout<<ans[i]<<"\n";
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
