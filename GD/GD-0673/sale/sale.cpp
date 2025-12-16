#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t,n,m,h[50004];

void case1(){
	cout<<n<<endl;
}
void case2(){
	ll ans=1;
	for(int i=1;i<=n;i++) ans=(ans*2)%998244353;
	cout<<ans<<endl;
}
void case4(){
	if(h[1]>(h[2]+1)/2) cout<<3<<endl;
	else cout<<4<<endl;
}
void case3(){
	cout<<n<<endl;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>h[i];
		sort(h+1,h+1+n);
		if(n==2) case4();
		else if(m==2) case1();
		else if(h[1]==h[n]) case2();
		else case3();
	}
	return 0;
}
