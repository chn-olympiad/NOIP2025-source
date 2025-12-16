#include<bits/stdc++.h>
using namespace std;
const long long N=1e5+5;
const long long inf=2e15;
struct node{
	long long l,r;
}a[N];
long long n,m;
bool cmp(node fx,node fy){
	return fx.l<fy.l;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	long long maxx=inf;
	for(long long i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].l,&a[i].r);
		maxx=min(maxx,a[i].l+a[i].r);
	}
	a[0].l=0;
	sort(a+1,a+1+n,cmp);
	long long sum=0,ans=0;
	for(long long i=0;i<=n;i++){
		sum+=a[i].l;
		if(sum>m){
			break;
		}
		long long w=m-sum;
		w/=maxx;
		w*=2;
		ans=max(ans,w+i);
	}
	printf("%lld\n",ans);
	return 0;
}
/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1

*/
