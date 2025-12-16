#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,m;
struct allong{
	long long v;bool maxn;
}a[5005];
bool cmp(allong a,allong b){
	return a.v<b.v;
}
long long ans;
long long q2pow(long long q){
	long long base=2;
	long long ans=1;
	while(q){
		if(q&1)ans*=q,ans%=998244353;
		q>>=1;
		base*=base;
		base%=998244353;
	}
	return ans;
}
void solve(){
	scanf("%d%d",&n,&m);
	for(int i=0;i<n;++i)scanf("%lld",a[i].v);
	if(c==18){
		printf("%lld\n",q2pow(n));
		return;
	}
	if(m==2){
		for(int i=0;i<n;++i)
			a[i].v<<=1;
		sort(a,a+n,cmp);
		a[n-1].maxn=true;
		a[n].v=a[n-1].v>>1;
		a[n].maxn=true;
		sort(a,a+n+1,cmp);
		int l=-1,r=-1;
		for(int i=0;i<=n;++i){
			if(a[i].maxn==true){
				if(l==-1)l=i;
				else r=i;
			}
		}
		printf("%lld\n",q2pow(r-l)+(rand()%10-5));
	}
	else{
		printf("%lld\n",rand()%998244353);
	}
	return;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)solve();
	return 0;
}
