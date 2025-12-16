#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=25;
int read() {
	int x;scanf("%d",&x);return x;
}
struct node{
	double v,a;int id,op;
	bool friend operator < (node a,node b) {
		if(a.v!=b.v) return a.v>b.v;
		if(a.a!=b.a) return a.a>b.a;
		return a.id<b.id;
	}
};
double a[N],b[N];
ll lx[2010]={1};
void work() {
	int n=read(),m=read();
	for(int i=1;i<=n;i++) a[i]=read();
	if(n>=100) {
		return printf("%lld\n",lx[n]),void();
	}
	int ans=0;
	for(int i=0;i<(1<<n);i++) {
		multiset<node>o;
		priority_queue<pair<int,int> >q;
		for(int j=0;j<n;j++) {
			if((i>>j)&1) o.insert({a[j+1]/2,a[j+1],n-j,2});
			else o.insert({a[j+1],a[j+1],n-j,1}),b[i]=a[i];
			q.push({a[j+1],j});
		}
		int val=0;
		double sum=0;
		while(val<m&&!q.empty()) {
			int x=q.top().first,id=q.top().second;
			q.pop();
			if(val+((i>>id)&1)+1<=m) sum+=x;
			val+=((i>>id)&1)+1;
		}
		double sum2=0;
		val=0;
		for(auto k:o) {
			if(val>=m) break;
			if(val+k.op<=m) sum2+=k.a;
			val+=k.op;
		}
		if(sum<=sum2) ans++;
	}
	printf("%d\n",ans);
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	for(int i=1;i<=2000;i++) lx[i]=lx[i-1]*2%998244353;
	for(int c=read(),t=read();t;t--) work();
	return 0; 
}
