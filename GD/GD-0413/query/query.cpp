#include<bits/stdc++.h>
using namespace std;
#define int long long
#define lb(x) (x&(-x))
#define F(i,a,b) for(int i=(a);i<=(b);i++)
const int N=5e4+10,P=1ll<<64;
int n,q,a[N],s[N],st[20][N],t[N];
int ask(int l,int r){
	int k=__lg(r-l+1);
	return max(st[l][k],st[r-(1<<k)+1][k]);
}
void add(int l,int k){
	for(;l<=n;l+=lb(l))t[l]+=k;
}
int query(int l){
	int res=0;
	for(;l;l-=lb(l))res+=t[l];
	return res; 
}
struct SGT{
	struct node{
		int val,maxn,tag;
	}t[N<<2];
	#define ls p<<1
	#define rs p<<1|1
	void pp(int p){
		t[p].val=t[ls].val+t[rs].val;
		t[p].maxn=max(t[ls].maxn,t[rs].maxn);
	}
	void pd(int p,int l,int r){
		if(t[p].tag){
			int mid=(l+r)>>1,g=t[p].tag;
			t[ls].maxn+=g,t[rs].maxn+=g;
			t[ls].val+=(mid-l+1)*g,t[rs].val+=(r-mid)*g;
			t[ls].tag+=g,t[rs].tag+=g;
			t[p].tag=0;
		}
	}
	void build(int p,int l,int r){
		if(l==r)return t[p]={0,0,0},void();
		int mid=(l+r)>>1;
		build(ls,l,mid),build(rs,mid+1,r);
		pp(p);
	}
	void add(int p,int l,int r,int ql,int qr,int k){
		if(ql<=l&&r<=qr){
			t[p].maxn+=k;
			t[p].val+=(r-l+1)*k;
			t[p].tag+=k;
			return;
		}
		int mid=(l+r)>>1;
		pd(p,l,r);
		if(ql<=mid)add(ls,l,mid,ql,qr,k);
		if(qr>mid)add(rs,mid+1,r,ql,qr,k);
		pp(p);
	}
	void maxx(int p,int l,int r,int ql,int qr,int k){
		if(ql<=l&&r<=qr){
			t[p].maxn=max(t[p].maxn,k);
			return;
		}
		int mid=(l+r)>>1;
		pd(p,l,r);
		if(ql<=mid)maxx(ls,l,mid,ql,qr,k);
		if(qr>mid)maxx(rs,mid+1,r,ql,qr,k);
		pp(p);
	}
	int querymax(int p,int l,int r,int ql,int qr){
		if(ql<=l&&r<=qr)return t[p].maxn;
		int mid=(l+r)>>1,res=0;
		pd(p,l,r);
		if(ql<=mid)res=max(res,querymax(ls,l,mid,ql,qr));
		if(qr>mid)res=max(res,querymax(rs,mid+1,r,ql,qr));
		return res;
	}
	int queryval(int p,int l,int r,int ql,int qr){
		if(ql<=l&&r<=qr)return t[p].val;
		int mid=(l+r)>>1,res=0;
		pd(p,l,r);
		if(ql<=mid)res+=queryval(ls,l,mid,ql,qr);
		if(qr>mid)res+=queryval(rs,mid+1,r,ql,qr);
		return res;
	}
}tmax,tval;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n;
	F(i,1,n)cin>>a[i],s[i]=s[i-1]+a[i],st[i][0]=s[i];
	F(j,1,18)for(int i=1;i+(1<<j)-1<=n;i++)st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
	cin>>q;
//	cout<<ask(1,2)<<" "<<ask(3,3)<<"\n";
	for(int l,r;q--;){
		cin>>l>>r;
		tval.build(1,1,n);
		F(len,l,r){
			tmax.build(1,1,n);
			F(st,1,n-len+1){
				int maxn=ask(st,st+len-1);
//				cout<<maxn<<" ";
				tmax.maxx(1,1,n,st,st+len-1,maxn);
			}
//			cout<<"\n";
			F(i,1,n){
				int tmp=tmax.querymax(1,1,n,i,i);
//				cout<<i<<" "<<tmp<<"\n";
				tval.add(1,1,n,i,i,tmp);
			}
		}
		int ans=0;
		F(i,1,n){
			int val=tval.queryval(1,1,n,i,i);
			int tmp=i*val;
//			tmp%=P;
			ans^=tmp;
		}
		cout<<ans<<"\n";
	}
	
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
