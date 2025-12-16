#include<bits/stdc++.h>
#define ls p*2
#define rs p*2+1
using namespace std;
typedef long long i64;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef __int128 i128;
const int N=5e4+5;
int a[N];
i64 p[N];
i64 ans[3005][3005];
i64 ansA[N];
i64 ansB[50][N];
struct seg{
	int l,r;
	i64 ansv;
}t[N<<2];
struct query{
	int L;int R;
}qma[N];
vector<pair<int,int> > pm;
void b(int p,int l,int r){
	t[p].l=l;t[p].r=r;
	t[p].ansv=-1e18;
	if(l==r){
		pm.push_back(make_pair(l,p));
		return ;
	}
	int mid=l+r>>1;
	b(ls,l,mid);b(rs,mid+1,r);
	return ;
}
void pushdown(int p){
	t[ls].ansv=max(t[p].ansv,t[ls].ansv);
	t[rs].ansv=max(t[p].ansv,t[rs].ansv);
	return ;
}
void modi(int p,int l,int r,i64 k){
	if(l<=t[p].l&&t[p].r<=r){
		t[p].ansv=max(t[p].ansv,k);
		return ;
	}
	pushdown(p);
	int mid=t[p].l+t[p].r>>1;
	if(l<=mid)modi(ls,l,r,k);
	if(mid<r) modi(rs,l,r,k);
	return ;
}
i64 que(int p,int pos){
	if(t[p].l==t[p].r&&t[p].l==pos){
		return t[p].ansv;
	}
	pushdown(p);
	int mid=t[p].l+t[p].r>>1;
	if(pos<=mid)return que(ls,pos);
	if(mid<pos) return que(rs,pos);
}
int main(){

	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);

	i128 mod=1;
	for(int i=1;i<=64;i++)mod=mod*2;
	int n;cin>>n;
	if(n<=3005){
		for(int i=1;i<=n;i++){
			cin>>a[i];
			p[i]=p[i-1]+a[i];
		}
		for(int len=1;len<=n;len++){
			b(1,1,n);
			for(int i=1;i+len-1<=n;i++){
				int lft=i;int rgt=i+len-1;
				i64 gt=p[rgt]-p[lft-1];
				modi(1,lft,rgt,gt);
			}
			for(int i=1;i<=n;i++){
				ans[len][i]=que(1,i);
			}
		}
		int q;cin>>q;
		for(int i=1;i<=q;i++){
			i128 res=0;
			int L,R;cin>>L>>R;
			for(int j=1;j<=n;j++){
				i128 gmax=-1e18;
				for(int k=L;k<=R;k++){
					gmax=max((i128)ans[k][j],gmax);
				}
				res=res^((gmax*j+mod)%mod);
			}
			cout<<(u64)res<<'\n';
		}
		return 0;
	}
	for(int i=1;i<=n;i++){
		cin>>a[i];
		p[i]=p[i-1]+a[i];
	}
	int q;cin>>q;
	bool tA=1,tB=1;
	for(int i=1;i<=q;i++){
		int L,R;cin>>L>>R;
		qma[i].L=L;qma[i].R=R;
		if(L!=R)tA=0;
		if(R>=40)tB=0;
	}
	if(tA){
		for(int tc=1;tc<=q;tc++){
			int len=qma[tc].L;
			b(1,1,n);
			i128 res=0;
			for(int i=1;i+len-1<=n;i++){
				int lft=i;int rgt=i+len-1;
				i64 gt=p[rgt]-p[lft-1];
				modi(1,lft,rgt,gt);
			}
			for(int i=1;i<=n;i++){
				i128 gmax=que(1,i);
				res=res^((gmax*i+mod)%mod);
			}
			cout<<(u64)res<<'\n';
		}
		return 0;
	}
	if(tB){
		for(int len=1;len<=40;len++){
			b(1,1,n);
			for(int i=1;i+len-1<=n;i++){
				int lft=i;int rgt=i+len-1;
				i64 gt=p[rgt]-p[lft-1];
				modi(1,lft,rgt,gt);
			}
			for(int i=1;i<=n;i++){
				ansB[len][i]=que(1,i);
			}
		}
		for(int i=1;i<=q;i++){
			i128 res=0;
			int L,R;L=qma[i].L;R=qma[i].R;
			for(int j=1;j<=n;j++){
				i128 gmax=-1e18;
				for(int k=L;k<=R;k++){
					gmax=max((i128)ansB[k][j],gmax);
				}
				res=res^((gmax*j+mod)%mod);
			}
			cout<<(u64)res<<'\n';
		}
	}
	
	return 0;
}

