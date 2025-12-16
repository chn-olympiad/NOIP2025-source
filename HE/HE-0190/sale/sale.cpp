#include <bits/stdc++.h>
using namespace std;
const int maxn=5005,mod=998244353;
int n,t,m,ca,to[100000005];
long long ans;
struct candy{int a,n;}c[maxn];
bool cmp(candy a,candy b){
	return a.a<b.a;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>ca>>t;
	
	while(t){
		ans=0;
		int maxx=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) {
		cin>>c[i].a;
		to[c[i].a]++;
		maxx=max(maxx,c[i].a);}
		if(m==2)
		{
			long long u=pow(2,to[maxx])-1;
			
			long long v=pow(2,n-to[maxx]);
			
			ans=(u*v)%mod;
			cout<<ans;
		}
		else {long long u=pow(2,n-m);
		ans=u%mod;
		cout<<ans;}
		
		t--;
	}
	return 0;
}
