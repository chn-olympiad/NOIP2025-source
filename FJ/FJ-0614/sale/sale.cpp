#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int c,t;
long long n,m;
long long a[50005];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
    	scanf("%d%d",&n,&m);
    	for(int i=1;i<=n;i++){
    		scanf("%d",&a[i]);
		}
		long long q=1;
		for(int i=1;i<=n;i++){
			q*=2;
			q%=mod;
		}
		printf("%lld\n",q);
	}
	return 0;
} 
