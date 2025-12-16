#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=5005;
const ll M=998244353;
ll read(){
   ll ca=0,cf=1;
   char cr=getchar();
   while(cr>'9' || cr<'0'){
		if(cr=='-'){
			cf=-1;
		}
		cr=getchar();
	}
	while(cr<='9' && cr>='0'){
		ca=ca*10+cr-'0';
		cr=getchar();
	}
    return ca*cf;
}
ll c,t;
int main(){
  freopen("sale.in","r",stdin);
  freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie();cout.tie();
	c=read();t=read();
	while(t--){
		bool A=1;
		ll n,m,a[N];
		n=read();
		m=read();
		for(ll i=1;i<=n;i++){
			a[i]=read();
			if(a[i]!=a[1])A=0;
		}
		if(A){
			cout<<(1<<abs(m-n))%M<<'\n';
		}else{
			cout<<(1<<(n-m))%M<<'\n';
		}
	}
	return 0;
}

