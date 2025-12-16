#include<bits/stdc++.h>
using namespace std;
const long long maxn=5e4+10,mod=pow(2,64);
int n,q,L,R;
long long a[maxn];
long long ans,cnt;
struct node{
	long long l,r,sum;
}tree[maxn<<2];

inline long long read(){
	long long x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f*=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+ch-48;
		ch=getchar();
	}
	return x*f;
}

void build(long long k,long long l,long long r){
	tree[k].l=l,tree[k].r=r;
	if(l==r){
		tree[k].sum=a[l];
	}else{
		long long mid=(l+r)>>1;
		build(k<<1,l,mid);
		build(k<<1|1,mid+1,r);
		tree[k].sum=tree[k<<1].sum+tree[k<<1|1].sum;
	}
	return;
}

long long query(long long k,long long l,long long r){
	if(l<=tree[k].l&&r>=tree[k].r) return tree[k].sum;
	long long mid=(tree[k].l+tree[k].r)>>1;
	long long res=0;
	if(l<=mid) res+=query(k<<1,l,r);
	if(r>mid) res+=query(k<<1|1,l,r);
	return res;
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++) a[i]=read();
	build(1,1,n);
	q=read();
	for(int i=1;i<=q;i++){
		L=read(),R=read();
		ans=0;
		for(int j=1;j<=n;j++){
			cnt=LONG_LONG_MIN;
			for(int k=L;k<=R;k++){
				for(int l=max(1,j-k+1);l<=min(j,n-k+1);l++){
					int r=l+k-1;
					cnt=max(cnt,query(1,l,r));
				}
			}
//			cout<<cnt<<" ";
			ans^=(((1ll)*j*cnt)%mod);
		}
		unsigned long long hh=ans;
		printf("%lld\n",hh);
	}
	return 0;
}
