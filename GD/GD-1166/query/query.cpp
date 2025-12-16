#include<bits/stdc++.h>
using namespace std;
struct segtree{
	int l,r;
	long long lzy;
}tr[50001*4];
void build(int c,int l,int r){
	tr[c].l=l;
	tr[c].r=r;
	tr[c].lzy=-1e18;
	if(l==r)return;
	int mid=((l+r)>>1);
	build((c<<1),l,mid);
	build(((c<<1)|1),mid+1,r);
}
long long query(int c,int x){
	if(tr[c].l==x&&tr[c].r==x){
		return tr[c].lzy;
	}
	int mid=((tr[c].l+tr[c].r)>>1);
	if(x<=mid)return max(tr[c].lzy,query((c<<1),x));
	else return max(tr[c].lzy,query(((c<<1)|1),x));
}
void modify(int c,int l,int r,long long x){
	if(tr[c].l==l&&tr[c].r==r){
		tr[c].lzy=max(tr[c].lzy,x);
		return;
	}
	int mid=((tr[c].l+tr[c].r)>>1);
	if(r<=mid)modify((c<<1),l,r,x);
	else if(l>mid)modify(((c<<1)|1),l,r,x);
	else modify((c<<1),l,mid,x),modify(((c<<1)|1),mid+1,r,x);
}
int n,q,a[50001];
long long sum[50001];
int re(){
	int c=0,fl=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')fl=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		c=c*10+ch-'0';
		ch=getchar();
	}
	return c*fl;
}
void pr(unsigned long long x){
	if(x>9)pr(x/10);
	putchar(x%10+'0');
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=re();
	for(int i=1;i<=n;i++)a[i]=re(),sum[i]=sum[i-1]+a[i];
	q=re();
	while(q--){
		int l,r;
		l=re(),r=re();
		build(1,1,n);
		for(int i=1;i<=n;i++){
			for(int j=max(1,i-r+1);j<=min(i,i-l+1);j++){
				modify(1,j,i,sum[i]-sum[j-1]);
			}
		}
		unsigned long long ans=0;
		for(unsigned long long i=1;i<=n;i++){
			unsigned long long now=query(1,i);
			//cout<<now<<endl;
			ans=(ans^(i*now));
		}
		pr(ans),putchar('\n');
	}
	return 0;
}
