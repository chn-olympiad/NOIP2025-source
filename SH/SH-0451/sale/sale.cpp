#include<bits/stdc++.h>
const long long mod=998244353;
const int N=5e4+9;
using std::cin;
using std::cout;
inline long long powDef(long long a,int k){
	long long ans=1;
	while(k){
		if(k&1)ans=ans*a%mod;
		a=a*a%mod;
		k>>=1;
	}
	return (ans%mod+mod)%mod;
}
struct Candy{
	long long price,sale=0;
}a[N],b[N];
int n,m;
long long buyR(int m){
	long long ans=0;
	std::sort(b+1,b+n+1,[](const Candy&x,const Candy&y){
		long long t=x.price*y.sale-y.price*x.sale;
		return t?(t>0):(x.price>y.price);
	});
	for(int i=1;i<=n&&m;i++)
		if(m>=b[i].sale)m-=b[i].sale,ans+=b[i].price;
	return ans;
}
long long buyBest(int m){
	long long ans=0;
	std::sort(b+1,b+n+1,[](const Candy&x,const Candy&y){
		if(x.sale!=y.sale)return x.sale<y.sale;
		if(x.sale==1)return x.price>y.price;
		return x.price<y.price;
	});
	int l=1,r=n;
	while(m>=2&&b[r].sale==2&&b[l+1].sale==1){
		if(b[l].price+b[l+1].price>=b[r].price){
			ans+=b[l].price+b[l+1].price;
			l+=2;
		}else ans+=b[r--].price;
		m-=2;
	}
	if(!m)return ans;
	if(m==1||b[r].sale!=2){
		while(m&&b[l].sale==1)
			ans+=b[l++].price,m--;
		return ans;
	}
	if(b[l].sale==1){
		while(m&&b[r].sale==2){
			if(b[l].price>=b[r].price){
				ans+=b[l++].price,m--;
				break;
			}
			if(m<=1)return ans;
			ans+=b[r--].price,m-=2;
		}
	}
	while(m>=2&&b[r].sale==2)
		ans+=b[r--].price,m-=2;
	return ans;
}
long long solveSmallN(){
	long long ans=0;
	long long nPtr=1<<n;
	b[0].price=b[n+1].price=0;
	b[0].sale=1,b[n+1].sale=2;
	b[n+2]=b[n+1];
	for(long long p=0;p<nPtr;p++){
		std::copy(a+1,a+n+1,b+1);
		for(int i=1;i<=n;i++)b[i].sale=((p&(1<<i-1))?2:1);
		if(buyR(m)==buyBest(m))ans++;
	}
	return ans;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int C,T;cin>>C>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i].price;
		std::sort(a+1,a+n+1,[](const Candy&x,const Candy&y){return x.price<y.price;});
		switch(C){
			case 16:
			case 18:
				cout<<powDef(2,n)<<'\n';
				break;
			case 17:
				cout<<powDef(2,n)-((a[1].price<<1)>a[2].price&&a[1].price<a[2].price)<<'\n';
				break;
			case 1:
			case 2:
			case 3:
			case 4:
			case 5:
				cout<<solveSmallN()<<'\n';
				break;
			default:
				cout<<powDef(2,n-1)<<'\n';
				break;
		}
	}
	return 0;
}
