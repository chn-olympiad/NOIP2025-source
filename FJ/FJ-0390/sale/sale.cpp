#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
const int N=5e3+10;
int c,t,n,m,a[N];
long long jc[N],injc[N];
long long ans;
long long fact_pow(long long k,long long p){
	int sum=1;
	while(p){
		if(p&1==1) sum=(sum*k)%mod;
		k=(k*k)%mod;
		p>>=1;
	}
	return sum;
}
long long C(int a,int b){
	if(a==b) return 1;
	return ((jc[b]*injc[a])%mod*injc[b-a])%mod;
}
void stslove(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	if(m>=n){
		for(int i=1;i<=n;i++) ans+=(C(i,n)%mod);
		cout<<ans+1<<'\n';
	}else{
		for(int i=1;i<=n-m;i++) ans+=(C(i,n)%mod);
		cout<<ans+1<<'\n';
	}
	return ;
}
bool cmp(int a,int b){
	return a>b;
}
//void ndslove(){
//	scanf("%d%d",&n,&m);
//	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
//	sort(a+1,a+n+1,cmp)
//	
//}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	jc[0]=1;
	for(int i=1;i<=5000;i++) jc[i]=(jc[i-1]*i)%mod;
	for(int i=1;i<=5000;i++) injc[i]=fact_pow(jc[i],mod-2);
//	cout<<jc[3]*injc[2]%mod*injc[1]%mod<<'\n';
//	cout<<'\n';
	if(c==18){
		while(t--){
			stslove();
		}
		return 0;
	}
	
	return 0;
}
