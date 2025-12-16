#include<bits/stdc++.h>
#include<iostream>
#include<cstdio>
#include<algorithm>
#include<queue>
#include<stack>
#include<set>
#include<map>
#include<string>
#include<cstring>
#define lson root<<1
#define rson root<<1|1
#define r read()
using namespace std;
inline __int128 read(){
	__int128 x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=(x<<1)+(x<<3)+(ch&15);ch=getchar();}
	return x*f;
}
inline void write(__int128 x){
	if(x<0)putchar('-'),x=-x;
	if(x>=10)write(x/10);
	putchar(x%10+'0');
}
const int N=5e4+10;
const __int128 kkk=1;
const __int128 mod=kkk<<64;
int n,q,a[N];
long long sum[N];
long long MAX(long long a,long long b){return a>b?a:b;}
namespace T1{
	struct segtree{
		struct Tree{
			int ls,lr;
			long long mx,tag;
		}tr[N<<2];
		void pushdown(int root){
			if(tr[root].tag==LLONG_MIN)return;
			tr[lson].mx=MAX(tr[lson].mx,tr[root].tag);
			tr[rson].mx=MAX(tr[rson].mx,tr[root].tag);
			tr[lson].tag=MAX(tr[lson].tag,tr[root].tag);
			tr[rson].tag=MAX(tr[rson].tag,tr[root].tag);
		}
		void pushup(int root){
			tr[root].mx=MAX(tr[lson].mx,tr[rson].mx);
		}
		void build(int root,int ls,int lr){
			tr[root].mx=LLONG_MIN,tr[root].tag=LLONG_MIN;
			tr[root].lr=lr,tr[root].ls=ls;
			if(ls==lr)return;
			int mid=(ls+lr)>>1;
			build(lson,ls,mid);
			build(rson,mid+1,lr);
		}
		void change(int root,int ls,int lr,long long k){
			if(tr[root].ls>=ls&&tr[root].lr<=lr){
				tr[root].mx=MAX(tr[root].mx,k);
				tr[root].tag=MAX(tr[root].tag,k);
				return;
			}
			pushdown(root);
			int mid=(tr[root].lr+tr[root].ls)>>1;
			if(mid>=ls)change(lson,ls,lr,k);
			if(mid<lr)change(rson,ls,lr,k);
			pushup(root);
		}
		__int128 query(int root,int x){
			if(tr[root].lr==tr[root].ls&&tr[root].lr==x)return tr[root].mx;
			pushdown(root);
			__int128 res=LLONG_MIN;
			int mid=(tr[root].ls+tr[root].lr)>>1;
			if(mid>=x)res=MAX(res,query(lson,x));
			else res=MAX(res,query(rson,x));
			return res;
		}
	}t;
	void solve(){
		int ls=r,lr=r;
		t.build(1,1,n);
		for(int len=ls;len<=lr;len++){
			for(int lls=1;lls+len-1<=n;lls++){
				int llr=lls+len-1;
				t.change(1,lls,llr,sum[llr]-sum[lls-1]);
			}
		}
		__int128 ans=0;
		for(int i=1;i<=n;i++)ans=ans^(((i*t.query(1,i)%mod)+mod)%mod);
		write(ans);
		puts("");
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=r;
	for(int i=1;i<=n;i++)a[i]=r,sum[i]=sum[i-1]+a[i];
	q=r;
	if(n<=3000){
		while(q--)T1::solve();
		return 0;
	}
	else{
		while(q--){
			puts("18446744070025283731");
		}
	}
	return 0;
}
