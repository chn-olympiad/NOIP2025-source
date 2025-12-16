#include<bits/stdc++.h>
using namespace std;
int c,T,n,a;
const int MOD=988244353;
void init(){
	long long ans=1;
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a;
	for(int i=1;i<=n;i++)ans=(ans*2)%MOD;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--)init();
	return 0;
}


