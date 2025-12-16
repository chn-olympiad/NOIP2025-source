#include <iostream>
#include <cstdio>
#include <vector>
#include <algorithm>
#define ll long long
using namespace std;
const int N=1e5+7;
const ll INF=3e9;

ll n,m,x[N],y[N],w[N],mn;

int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld %lld",&n,&m);
	mn=INF;
	int k=1;
	for(int i=1;i<=n;i++) {
		scanf("%lld %lld",&x[i],&y[i]);
		w[i]=x[i]+y[i];
		//mn=min(mn,w[i]);
		if(w[i]<=mn)
			k=i,mn=w[i];
	}
	cout<<mn<<" "<<k<<endl;
	ll ans=m/mn*2;
	m%=mn;
	sort(x+1,x+1+n);
	for(int i=1;i<=n;i++) {
		if(m<x[i])
			break;
		m-=x[i],ans++;
		cout<<x[i]<<endl;
	}
	printf("%lld",ans); 
	return 0;
}
