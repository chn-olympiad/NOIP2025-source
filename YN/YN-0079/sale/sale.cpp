#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e3+100,mod=998244353;
int a[N];
int c,T;
bool cmp(int x,int y){
	return x>y;
}
ll qp(int x,int y){
	ll res=1,bs=x;
	bs%=mod;
	while(y){
		if(y&1) res=(res*bs)%mod;
		bs=(bs*bs)%mod;
		y>>=1;
	}
	return res;
}
void work(){
	int n,m;
	scanf("%d%d",&n,&m);
	bool flag=true;
	ll ans=0;
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
		if(a[i]!=a[i-1]) flag=false;
	}
	if(flag||m==2*n-1){
		ans=qp(2,n);
		printf("%lld\n",ans);
		return;
	}
	sort(a+1,a+1+n,cmp);
	int mx=a[1];
	int tot=0;
	for(int i=1;i<=n;i++){
		if((double)a[i]>=(double)(mx/2.0)){
			tot++;
		}
		else break;
	}
	int tmp;
	for(int i=2;i<=n;i++){
		for(int j=i+1;j<=n;j++){
			if(a[i]+a[j]>=mx){
				tmp=j;
				ans=(ans+qp(2,n-j))%mod;
			}
			else{
				break;
			}
		}
	}
	ans=(ans+qp(2,n-tmp))%mod;
	ans=(ans+qp(2,n-1))%mod;
	printf("%lld\n",ans);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		work();
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
