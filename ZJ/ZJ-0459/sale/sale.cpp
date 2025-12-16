#include<bits/stdc++.h>
#define int long long
using namespace std;
const long long p=998244353;
int n,m,a[5050],b[5050];
bool cmp(int a,int b){
	return a>b;
}
long long pow11(int a,int b){
	if(b<0)return 0;
	int t=a,res=1;
	while(b){
		if(b&1)res*=t,res%=p;
		t*=t;
		t%=p;
		b/=2;
	}
	return res;
}
int solve_2(){
	int r=a[1],q=n,w=n;
	for(int i=1;i<=n;i++)b[i]=n+1;
	for(int i=2;i<=n;i++){
		if(r>=2*a[i]){
			w=i-1;
			break;
		}
		while(r>a[i]+a[q]&&q>=i){
			q--;
		}if(q<=i)q=i;
		b[i]=q;
	}
	int res=0;
	for(int i=2;i<=w;i++){
		res+=pow11(2ll,n-b[i]);
		res%=p;
	}
	return res;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%lld%lld",&c,&t);
	c=7;
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		sort(a+1,a+1+n,cmp);
		if(c>=7&&c<=9||c==14||c==15){
			long long sum=0;
			sum=solve_2();
			printf("%lld\n",((long long)(pow11(2,n))-sum+p)%p);
		}else cout<<pow11(2,n)<<endl;
	}
	return 0;
}
