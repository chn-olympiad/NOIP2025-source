#include <bits/stdc++.h>
#define ls (i<<1)
#define rs (i<<1|1)
#define ll long long
#define ull unsigned long long
#define ui unsigned int
using namespace std;
namespace Yukina{
	inline int read(){
		int ans=0,w=1;
		char ch=getchar();
		while(ch<48||ch>57){
			if(ch=='-')w=-1;
			ch=getchar();
		}
		while(ch>=48&&ch<=57){
			ans=(ans<<1)+(ans<<3)+ch-48;
			ch=getchar();
		}
		return w*ans;
	}
	int n,Q;
	int a[50005];
	ll pre[50005];
	ll st_min[25][50005],st_max[25][50005];
	void init(){
		for(int i=0;i<=n;i++)st_min[0][i]=st_max[0][i]=pre[i];
		for(int j=1;(1<<j)<=n;j++){
			for(int i=0;i+(1<<j)-1<=n;i++){
				st_min[j][i]=min(st_min[j-1][i],st_min[j-1][i+(1<<j-1)]);
				st_max[j][i]=max(st_max[j-1][i],st_max[j-1][i+(1<<j-1)]);
			}
		}
	}
	ll ask_min(int l,int r){
		l=max(l,0);
		if(l>r)return 1e18;
		int p=__lg(r-l+1);
		return min(st_min[p][l],st_min[p][r-(1<<p)+1]);
	}
	ll ask_max(int l,int r){
		r=min(r,n);
		if(l>r)return -1e18;
		int p=__lg(r-l+1);
		return max(st_max[p][l],st_max[p][r-(1<<p)+1]);
	}
	
	struct tree{
		int l,r;
		ll maxx;
		ll val;
		ll tag;
	}tree[200005];
	void build(int i,int l,int r){
		tree[i].l=l,tree[i].r=r;
		tree[i].val=-1e18;
		tree[i].tag=1e18;
		if(l==r){
			tree[i].maxx=pre[l];
			return;
		}
		int mid=l+r>>1;
		build(ls,l,mid),build(rs,mid+1,r);
		tree[i].maxx=max(tree[ls].maxx,tree[rs].maxx);
	} 
	void add(int i,int l,int r,ll val){
		if(tree[i].l>r||tree[i].r<l)return;
		if(tree[i].l>=l&&tree[i].r<=r){
			tree[i].tag=min(tree[i].tag,val);
			tree[i].val=max(tree[i].val,tree[i].maxx-val);
			return;
		}
		add(ls,l,r,val),add(rs,l,r,val);
		tree[i].val=max({tree[ls].val,tree[rs].val,tree[i].maxx-tree[i].tag});
	}
	void change(int i,int pos,ll val){
		if(tree[i].l==tree[i].r){
			tree[i].maxx=val;
			tree[i].val=-1e18;
			return;
		}
		int mid=tree[i].l+tree[i].r>>1;
		if(mid>=pos)change(ls,pos,val);
		else change(rs,pos,val);
		tree[i].maxx=max(tree[ls].maxx,tree[rs].maxx);
		tree[i].val=max({tree[ls].val,tree[rs].val,tree[i].maxx-tree[i].tag});
	}
	
	ll bl[50005];
	ll suf[50005];
	int q1[50005],q2[50005];
	int main(){
		n=read();
		for(int i=1;i<=n;i++)a[i]=read();
		for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i];
		init();
		Q=read();
		while(Q--){
			int l=read(),r=read();
			if(n<=50000&&Q<=512){
				build(1,1,n);
				add(1,l,r,0);
				ull ans=0;
				for(int i=1;i<=n;i++){
					ans^=(ull)tree[1].val*i;
	//				cerr<<i<<' '<<tree[1].val<<'\n'; 
					change(1,i,-1e18);
					add(1,i+l,i+r,pre[i]);
				}
				cout<<ans<<'\n';
			}else{
				int len=r-l+1;
				for(int i=1;i<=n;i++){//找到这个区间 
					bl[i]=pre[i]-ask_min(i-r,i-l);	
				}
				int now=1;
				int L1=1,R1=0,L2=1,R2=0;
				int lst=0;
				
				ull ans=0;
				for(int i=1;i<=n;i++){
					while(L1<=R1&&q1[L1]<i)++L1;
					while(now<=n&&now<=i+l-1){
						while(L1<=R1&&bl[q1[R1]]<=bl[now])--R1;
						q1[++R1]=now;
						++now;
					}
					
					
					ans^=(ull)bl[q1[L1]]*i;
				}
				cout<<ans<<'\n';
			}
		}
		return 0;
	}
}//28MB
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	return Yukina::main();
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
