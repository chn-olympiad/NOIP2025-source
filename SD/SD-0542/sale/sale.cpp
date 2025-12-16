#include <bits/stdc++.h>
using namespace std;
const int N=5e3+7;
long long n,m,c,t,k=1; 
int a[N],b[N];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			b[a[i]]++;
		}
		for(int i=1;i<=n;i++){
			k*=2;
			k%=998244353;
		} 
		cout<<k<<endl;
	}
	
	return 0;
}


