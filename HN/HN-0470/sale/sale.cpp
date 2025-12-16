#include<bits/stdc++.h>
#define ll long long
#define Mod 998244353
using namespace std;
int T,T1;
int jl;
ll jl2,jl3;
int n,m;
ll ans;
struct sg{
	int price,id;
} a[50005]; 
bool cmp(sg x,sg y){
	if(x.price==y.price)
	  return x.id<y.id;
	return x.price<y.price;
}
int main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>T>>T1;
	while(T--){
		ans=0;
		cin>>n>>m;
		jl3=pow(2,n);
		jl3=jl3%Mod;
		for(int i=1;i<=n;i++){
			cin>>a[i].price;
			a[i].id=i;
		}
		sort(a+1,a+n+1,cmp);
		if(a[1].price==a[n].price){
			cout<<jl3<<'\n';
			break;
		}
		if(m==2){
			for(int i=1;i<=n;i++){
				if(a[i].price<a[1].price/2){
					jl=i;
					break;
				}
			}
			jl2=pow(2,n-jl+1);
			jl2=jl2%Mod;
			ans=(jl3-jl2*(jl-1));
			ans=ans%Mod;
			for(int i=2;i<jl;i++)
			  for(int j=i+1;j<=n;j++)
			    if(a[i].price+a[j].price>a[1].price)
			      ans=(ans+(jl2*(jl-1))%Mod)%Mod;
			cout<<ans<<'\n';
		}
	}
	return 0;
}
