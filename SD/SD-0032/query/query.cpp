#include <iostream>
#include <cstdio>
#include <cmath>
#include <algorithm>
#include <cstring>
#include <map>
#include <vector>
#define ull unsigned long long
#define int long long
using namespace std;
int read(){
	int x=0,f=1;char ch = getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
	return x*f;
}
const int N = 5e4+5;
int n,a[N],ans[N];
int vl[N];
struct seg{
	#define ls node[u].lc
	#define rs node[u].rc
	struct aa{
		int tag,lc,rc;
	}node[N*2];
	int tot;
	void build(int &u,int l,int r){
		u = ++tot;
		node[u].tag = -1e18;
		if(l==r){
			return;
		}
		int mid = (l+r)/2;
		build(ls,l,mid);build(rs,mid+1,r);
	}
	void upd(int u,int l,int r,int ll,int rr,int x){
		if(ll>rr){
			return;
		}
//		cout<<"ULR:"<<u<<" "<<l<<" "<<r<<" "<<x<<"\n";
		if(l==ll&&r==rr){
			node[u].tag = max(node[u].tag,x);
			return;
		}
		int mid = (l+r)/2;
		if(rr<=mid){
			upd(ls,l,mid,ll,rr,x);
		}else if(ll>mid){
			upd(rs,mid+1,r,ll,rr,x);
		}else{
			upd(ls,l,mid,ll,mid,x);
			upd(rs,mid+1,r,mid+1,rr,x);
		}
	}
	void rev(int u,int l,int r,int x){
		x = max(x,node[u].tag);
		if(l==r){
			vl[l] = x;
			return;
		}
		int mid = (l+r)/2;
		rev(ls,l,mid,x);
		rev(rs,mid+1,r,x);
	}
}T;
int rt,pre[N],suf[N];
void sol(int l,int r,int x,int y){
	if(l==r){
		if(x==1){
			ans[l] = max(ans[l],a[r]);
		}
		return;
	}
	int mid = (l+r)/2;
	rt = T.tot = 0;
	T.build(rt,l,r);
	int sum = 0;
	for(int i=mid;i>=1;i--){
		sum+=a[i];
		pre[i] = sum;
		if(mid-i+1<=y){
			int L = max(mid+1,i+x-1);
			int R = min(r,i+y-1);
			T.upd(rt,l,r,L,R,sum);
		}else{
			break;
		}
	}
	sum = 0;
	for(int i=mid+1;i<=r;i++){
		sum+=a[i];
		suf[i] = sum;
		if(i-mid<=y){
			int L = max(l,i-y+1);
			int R = min(mid,i-x+1);
			T.upd(rt,l,r,L,R,sum);
//			cout<<"UPD:"<<l<<" "<<r<<" "<<i<<" "<<L<<" "<<R<<"\n";
		}else{
			break;
		}
	}
	T.rev(rt,l,r,-1e18);
	sum = -1e18;
	for(int i=r;i>mid;i--){
		sum = max(sum,suf[i]+vl[i]);
		ans[i] = max(ans[i],sum);
	}
	sum = -1e18;
	for(int i=l;i<=mid;i++){
		sum = max(sum,pre[i]+vl[i]);
		ans[i] = max(ans[i],sum);
	}
	sol(l,mid,x,y);sol(mid+1,r,x,y);
}
int num[N][35],B=32,Pre[N],now=0;
void init(int x){
	for(int i=1;i<=n;i++){
		num[i][x] = -1e18;
		for(int j=max(1ll,i-x+1);j<=i;j++){
			if(j+x-1<=n){
				num[i][x] = max(num[i][x],Pre[j+x-1]-Pre[j-1]);
			}else{
				break;
			}
		}
	}
}
void chk(int l,int r){
	while(now<r){
		init(now+1);now++;
	}
	for(int i=1;i<=n;i++){
		ans[i] = -1e18;
		for(int j=l;j<=r;j++){
			ans[i] = max(ans[i],num[i][j]);
		}
	}
	ull res = 0;
	for(int i=1;i<=n;i++){
		res^=(ull)i*ans[i];
	}
	cout<<res<<"\n";
}
int hd,tl,q[N];
int calc(int l,int r){
	return Pre[r]-Pre[l-1];
}
void sol2(int x){
	hd = 1;tl = 0;
	for(int i=1;i<=n;i++){
		while(hd<=tl&&i-q[hd]+1>x){
			hd++;
		}
		if(i+x-1<=n){
			while(hd<=tl&&calc(q[tl],q[tl]+x-1)<=calc(i,i+x-1)){
				tl--;
			}
		}
		q[++tl] = i;
		ans[i] = calc(q[hd],q[hd]+x-1);
		
	}
	ull res = 0;
	for(int i=1;i<=n;i++){
		res^=(ull)i*ans[i];
	}
	cout<<res<<"\n";
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n = read();
	for(int i=1;i<=n;i++){
		a[i] = read();
		num[i][1] = a[i];
		Pre[i]+=Pre[i-1]+a[i];
	}
	int q = read();
//	for(int i=1;i<=n;i++){
//		
//	}
	while(q--){
		int l,r;
		l = read();r = read();
		if(r<=32){
			chk(l,r);
			continue;
		}
		if(l==r){
			sol2(r);
			continue;
		}
		for(int i=1;i<=n;i++){
			ans[i] = -1e18;
		}
		
		sol(1,n,l,r);
		ull res = 0;
		for(int i=1;i<=n;i++){
//			cout<<"I:"<<i<<" "<<ans[i]<<"\n";
			res^=(ull)i*ans[i];
		}
		cout<<res<<"\n";
	}
	return 0;
}
/*
单次 nqpoly log 是平凡的

再优不会 
*/
