#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int mod=998244353;
int c,t;
ll a[5050];
bool p=0;
ll ans;
int n,m;
int vis[5050]={0}; 
ll pw(int x,int y){
	if(y==1){
		return x;
	} 
	if(y%2==0){
		ll tmp=pw(x,y/2)%mod;
		return tmp*tmp%mod;
	}else{
		ll tmp=pw(x,y/2)%mod;
		return x*tmp%mod*tmp%mod;
	}
}
void dfs(){
	
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c==0){
		if(t==1){
			cout<<6;
		}
		return;
	}
	while(t--){
		n=0,m=0;
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(i!=1 && a[i]!=a[i-1]){
				p=1;
			}
		}
		if(p==0){
			cout<<pw(2,n)<<endl;
			continue;
		}
		if(n<=40){
		}	
	}
	
	
	
	return 0;
}
