#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>

#define uint unsigned long long

using namespace std;

inline int Rd(){
	int x=0,f=1; int c=getchar();
	while (c<'0' || c>'9'){
		if (c=='-') f=-1;
		c=getchar();
	}
	while (c>='0'&&c<='9'){
		x=(x<<1)+(x<<3)+(c^'0');
		c=getchar();
	}
	return x*f;
}

int n,q,a[50004];
long long sum[50004];

#define mid ((l+r)>>1)
#define lc (x<<1)
#define rc (x<<1|1)
long long maxx[50004<<2],tag[50004<<2];
inline void push_down(int x,int l,int r){
	if (tag[x]!=0xc0c0c0c0c0c0c0c0){
		long long v=tag[x]; tag[x]=0xc0c0c0c0c0c0c0c0;
		maxx[lc]=max(maxx[lc],v);
		tag[lc]=max(tag[lc],v);
		maxx[rc]=max(maxx[rc],v);
		tag[rc]=max(tag[rc],v);
	}
	return;
}
void change(int x,int l,int r,int el,int er,long long v){
	if (el<=l && r<=er){
		maxx[x]=max(maxx[x],v);
		tag[x]=max(tag[x],v);
		return;
	}
	push_down(x,l,r);
	if (el<=mid) change(lc,l,mid,el,er,v);
	if (er>mid)  change(rc,mid+1,r,el,er,v);
}
int query(int x,int l,int r,int e){
	if (e==l && r==e){
		return maxx[x];
	}
	push_down(x,l,r);
	if (e<=mid) return query(lc,l,mid,e);
	else  return query(rc,mid+1,r,e);
}
#undef mid
#undef lc
#undef rc

uint ans=0;

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=Rd();
	for (int i=1;i<=n;i++){
		a[i]=Rd();
		sum[i]=sum[i-1]+a[i]; 
	}
	q=Rd();
	for (int QQ=1;QQ<=q;QQ++){
		memset(maxx,0xc0,sizeof(maxx));
		memset(tag,0xc0,sizeof(tag));
		ans=0;
		int L=Rd(),R=Rd();
		for (int len=L;len<=R;len++){
			for (int i=1;i+len-1<=n;i++){
				change(1,1,n,i,i+len-1,sum[i+len-1]-sum[i-1]);
			}
		}
		for (int i=1;i<=n;i++){
			ans=ans^(1ull*i*query(1,1,n,i));
		}
		printf("%llu\n",ans);
	}
	return 0;
}
