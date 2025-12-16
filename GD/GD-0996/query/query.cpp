#include<bits/stdc++.h>
using namespace std;
#define ll long long 
int n,a[50005],Q;
ll sum[50005];
struct Heap{
	struct node{
		int id;
		ll val;
	}h[50005];
	int len;
	void push(node x){
		h[++len]=x;
		int k=len;
		while(h[k/2].val<h[k].val&&k/2) swap(h[k/2],h[k]),k>>=1;
	}
	void pop(){
		swap(h[1],h[len]);
		len--;
		int x=1;
		while((x*2<=len&&h[x*2].val>h[x].val)||(x*2+1<=len&&h[x*2+1].val>h[x].val)){
			int y=x*2;
			if(y+1<=len&&h[y+1].val>=h[y].val) y++;
			swap(h[x],h[y]),x=y;
		}
	}
}d;
vector<ll> maxx[50005];
int flag[50005];
struct Query{
	int ql,qr;
}q[2005];
void query(int x,int len){
	while(d.len&&d.h[1].id<x) d.pop();
	maxx[len][x]=d.h[1].val;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout); 
	scanf("%d",&n);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	scanf("%d",&Q);
	for(int Smart=1;Smart<=Q;Smart++){
		scanf("%d%d",&q[Smart].ql,&q[Smart].qr);
		for(int i=q[Smart].ql;i<=q[Smart].qr;i++){
			flag[i]=1;
		}
	}
	for(int len=1;len<=n;len++){
		if(!flag[len]) continue;
		maxx[len].resize(n+5);
		for(int i=1;i<=n;i++) maxx[len][i]=-1e18;
		d.len=0;
		d.push({len,sum[len]});
		for(int i=2;i<=n-len+1;i++){
			query(i-1,len);
			d.push({i+len-1,sum[i+len-1]-sum[i-1]});
		}
		for(int i=n-len+1;i<=n;i++) query(i,len);
	}
	for(int Smart=1;Smart<=Q;Smart++){
		int L,R;
		L=q[Smart].ql,R=q[Smart].qr;
		unsigned long long pri=0;
		for(int i=1;i<=n;i++){
			ll maxn=-1e18;
			unsigned long long val=0;
			for(int j=L;j<=R;j++){
				maxn=max(maxn,maxx[j][i]);
			}
			val=1ull*maxn*i;
			pri^=val;
		}
		printf("%llu\n",pri);
	}
}
