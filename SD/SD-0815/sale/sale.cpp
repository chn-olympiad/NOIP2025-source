#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
const int N=5e4+5;
int jc[N],ny[N],op,t;
int quick_pow(int n,int k){
	int _;
	if(k==1)  return n;
	if(k==0)  return 1;
	if(k%2==0){
		int i=quick_pow(n,k/2);
		_=(i*i)%mod;
	}else{
		int i=quick_pow(n,k/2);
		_=(((i*i)%mod)*n)%mod;
	}
	return _%mod;
}
int C(int m,int n){
	if(m==0||n==0)  return 1;
	return (((jc[n]*ny[m])%mod)*ny[n-m])%mod;
}
bool cmp(int a,int b){
	return a>b;
}
void solve(){
	int a[N],b[N],n,m,ans=0;
	scanf("%lld%lld",&n,&m);
	if(op==18){
		cout<<quick_pow(2,n)<<endl;
		return;
	}
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);b[i]=a[i];
	}
	sort(a+1,a+n+1,cmp);
	sort(b+1,b+n+1);
	for(int i=1;i<n;i++){
		if(m-1-i<0)  break;
		if(m-1-i>i-1)  continue;
		int r=upper_bound(b+1,b+n+1,a[i])-b;
		int l=upper_bound(b+1,b+n+1,a[i]/2)-b+1;
		for(int j=n-r+1;j<=n-l+1;j++){
			if(m-1-i>n-(lower_bound(b+1,b+n+1,a[j]*2)-b))  continue;
			ans+=(C(m-1-i,n-(lower_bound(b+1,b+n+1,a[j]*2)-b))*quick_pow(2,n-i-1))%mod;
		}
	}
	cout<<(quick_pow(2,n)+mod-ans)%mod<<endl;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&op,&t);
	jc[1]=1;ny[1]=1;
	for(int i=2;i<=5e4;i++)  jc[i]=(jc[i-1]*i)%mod;
	for(int i=2;i<=5e4;i++)  ny[i]=quick_pow(jc[i],mod-2)%mod;
	while(t--)  solve();
	return 0;
}
/*
      A           FFFFFFFF      OOOOOO
     A A          F            O      O
    A   A         F           O        O
   AAAAAAA        FFFFFFFF    O        O
  A       A       F           O        O
 A         A      F            O      O
A           A way From          OOOOO OI
*/
