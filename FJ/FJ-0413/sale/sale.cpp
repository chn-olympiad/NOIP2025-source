#include<bits/stdc++.h>
#define ll long long 
using namespace std;
ll a,b,c,d,e,f,h;
ll w[10005];
const ll mod=998244353;
ll zs[100005];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ll T;
	cin>>T>>T;
	zs[0]=1;
	for(ll i=1;i<=100003;i++){
		zs[i]=(zs[i-1]*2)%mod;
	}
	while(T--){
		cin>>a>>b;
		ll last =0;
		bool zz1=1;
		bool zz2=1;
		for(int i=1;i<=a;i++){
			cin>>w[i];
			if(w[i]<=500000000){
				zz1=0;
			}
			if(i!=1&&last!=w[i]){
				zz2=0;
			}
			last=w[i];
		}
		if(b==2*a-1){
			cout<<zs[a]-1<<"\n";
			continue;
		}
		if(b==2*a-2){
			cout<<zs[a-1]<<"\n";
			continue;
		}
//		sort(w+1,w+1+a);
//		ll si=unique(w+1,w+1+a)-(w+1);
		if(zz2){
			cout<<zs[a]<<"\n";
			continue;
		}
		else if(zz1){
			cout<<zs[a]<<"\n";
			continue;
		}
	}
	return 0;
}
