#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
using namespace std;

const int N=1e5+15;
long long xi[N];

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	scanf("%d%lld",&n,&m);
	long long mxy=2e9;//min(x+y)
	for(int i=0;i<n;i++){
		long long x,y;
		scanf("%lld%lld",&x,&y);
		if(i==0) mxy=x+y;
		else mxy=min(mxy,x+y);
		xi[i]=x;
	}
	sort(xi,xi+n);
	long long cost=0;
	long long ans=(m/mxy)*2;
	for(int i=0;i<n;i++){
		cost+=xi[i];
		ans=max(ans,((m-cost)/mxy)*2 + (i+1));
	}
	printf("%lld\n",ans);
	return 0;
}
