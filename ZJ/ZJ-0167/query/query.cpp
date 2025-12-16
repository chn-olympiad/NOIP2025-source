#include<bits/stdc++.h>
#define ll long long
#define inf64 (ll)0x3f3f3f3f3f3f3f3f
#define inf32 (int)0x3f3f3f3f
#define _inf32 (int)0xc0c0c0c0
#define _inf64 (ll)0xc0c0c0c0c0c0c0c0
#define N 3010
inline int in(){
	int sum=0;
	bool op=0;
	char c=getchar();
	while(c<48||57<c)op=(c==45?1:0),c=getchar();
	while(48<=c&&c<=57)sum=(sum<<3)+(sum<<1)+c-48,c=getchar();
	return op?(~sum)+1:sum;
}
using namespace std;
int n,q,l,r;
int a[N];
ll suma[N][N];
ll maxsuma[N][N];
unsigned ll ans;
struct sgt{
	struct node{
		ll v,tag;
	}t[N<<2];
	void bui(int num,int l,int r){
		t[num].v=_inf64;
		t[num].tag=_inf64;
		if(l==r){
			return;
		}
		int mid=l+r>>1;
		bui(num<<1,l,mid);
		bui(num<<1|1,mid+1,r);
	}
	void pd(int num){
		t[num<<1].v=max(t[num<<1].v,t[num].tag);
		t[num<<1].tag=max(t[num<<1].tag,t[num].tag);
		t[num<<1|1].v=max(t[num<<1|1].v,t[num].tag);
		t[num<<1|1].tag=max(t[num<<1|1].tag,t[num].tag);
		t[num].tag=_inf64;
	}
	void mdf(int num,int l,int r,int x,int y,ll v){
		if(l!=r)pd(num);
		if(l==x && r==y){
			t[num].v=max(t[num].v,v);
			t[num].tag=v;
			return;
		}
		int mid=l+r>>1;
		if(x<=mid)mdf(num<<1,l,mid,x,min(y,mid),v);
		if(mid<y)mdf(num<<1|1,mid+1,r,max(x,mid+1),y,v);
	}
	ll qry(int num,int l,int r,int x){
		if(l!=r)pd(num);
		if(l==r)return t[num].v;
		int mid=l+r>>1;
		if(x<=mid)return qry(num<<1,l,mid,x);
		return qry(num<<1|1,mid+1,r,x);
	}
}sgt;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=in();
	for(int i=1;i<=n;i++){
		a[i]=in();
	}
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			suma[i][j]=suma[i][j-1]+a[j];
		}
	}
	q=in();
	for(int i=1;i<=q;i++){
		l=in(),r=in();
		sgt.bui(1,1,n);
		for(int len=l;len<=r;len++){
			for(int L=1,R=len;R<=n;L++,R++){
				sgt.mdf(1,1,n,L,R,suma[L][R]);
			}
		}
		ans=0;
		for(int i=1;i<=n;i++){
//			cout<<sgt.qry(1,1,n,i)<<' ';
			ans^=(unsigned ll)i*(unsigned ll)sgt.qry(1,1,n,i);
		}
//		cout<<endl;
		printf("%llu\n",ans);
	}
}