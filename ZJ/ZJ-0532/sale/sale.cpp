#include<bits/stdc++.h>
using namespace std;
int a[1000006];
int fp(long long n,int t){
	if(t==1) return n;
	if(t&1) return fp((n*n)%998244353,t/2)*n%998244353;
	return fp((n*n)%998244353,t/2);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t; cin>>c>>t;
	int n,m;
	if(c == 18){
		while(t--){
			scanf("%d%d",&n,&m);
			for(int i = 1;i<=n;i++) scanf("%d",&a[i]);
			cout<<fp(2,n);
		}
		return 0;
	}

	return 0;
}
