#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d%d%d",&c,&t,&n,&m);
	long long ans=int(pow(2,n))%998244353;
	cout<<ans;
	return 0;
}
