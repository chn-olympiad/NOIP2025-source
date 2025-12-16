#include<bits/stdc++.h>
using namespace std;
long long a[100001];
const long long mod=998244353;
long long poow(long long b,int p,int k){
	long long fin=1;
	while(p){
		if(p&1)fin*=b,fin%=k;
		b*=b,b%=k;
		p>>=1;
	}return fin;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	int C,T;scanf("%d%d",&C,&T);
	int n,m;
	while(T--){
		scanf("%d%d",&n,&m);
		bool f=1,g=1;
		for(int i=1;i<=n;++i){
			scanf("%d",&a[i]);
			if(i>1&&a[i]!=a[i-1])f=0;
			if(a[i]<5e8)g=0;
		}
		if(m==1){
			printf("%lld\n",poow(2,n,mod));
			continue;
		}
		if(m==2*n-1){
			printf("%lld\n",poow(2,n,mod));
			continue;
		}
		if(f){
			printf("%lld\n",poow(2,n,mod));
			continue;
		}
		if(g){
			printf("%lld\n",poow(2,n,mod));
			continue;
		}
		if(m==2){
			int d=poow(2,n,mod);
			
		}
	}
	return 0;
}
