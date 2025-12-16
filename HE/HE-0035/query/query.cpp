#include<bits/stdc++.h>
using namespace std;
long long n,q,a[50100];
struct sttb{
	int lg[50100];
	long long st[20][50100];
	inline void build(){
		for(int i=1;i<=n;++i){
			st[0][i]=a[i-1];
			for(int j=1;(1<<j)<=i;++j){
				st[j][i]=min(st[j-1][i-(1<<(j-1))],st[j-1][i]);
			}
		}
	}
	inline long long query(int x,int y){
		++x;
		++y;
		// assert(x<=y);
		int tem=lg[y-x+1];
		return min(st[tem][x+(1<<tem)-1],st[tem][y]);
	}
}ds;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;++i){
		scanf("%lld",&a[i]);
		a[i]+=a[i-1];
	}
	ds.build();
	scanf("%lld",&q);
	int ta,tb;
	for(;q;--q){
		scanf("%d%d",&ta,&tb);
		unsigned long long ans=0;
		for(int i=1;i<=n;++i){
			long long rtr=-0x3f3f3f3f3f3f3f3f;
			int ulim=min(n,i+tb-1ll);
			for(int j=max(i,ta);j<=ulim;++j){
				rtr=max(rtr,a[j]-ds.query(max(0,j-tb),min(i-1,j-ta)));
			}
			// cout<<rtr<<" ";
			ans^=(i*rtr);
		}
		// cout<<endl;
		printf("%llu\n",ans);
	}
	return 0;
}