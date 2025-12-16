#include<bits/stdc++.h>
using namespace std;
#define MAXN 100000
#define ll long long
#define chmin(x,y) x=min(x,y)
#define chmax(x,y) x=max(x,y)
int n,a[MAXN+1],b[MAXN+1];
ll m;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;++i)scanf("%d%d",&a[i],&b[i]),swap(a[i],b[i]),a[i]+=b[i];
	int mn=a[1];
	for(int i=2;i<=n;++i)chmin(mn,a[i]);
	sort(b+1,b+1+n);
	ll bb=0;
	ll ans=m/mn*2ll;
	for(int i=1;i<=n;++i){
		bb+=b[i];
		if(m>=bb)chmax(ans,(m-bb)/mn*2ll+i);
		else break;
	}
	printf("%lld\n",ans);
}

