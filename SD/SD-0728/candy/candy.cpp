#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m,x[100010],y,z=INT_MAX,ans,num;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(ll i=1;i<=n;i++){
		cin>>x[i]>>y;y+=x[i];
		z=min(y,z);
	}sort(x+1,x+n+1);
	ll i=1;
	for(;i+1<=n;i+=2){
		if(x[i]+x[i+1]<z and m>=x[i]+x[i+1]){
			m-=(x[i]+x[i+1]);
			ans+=2;
		}else break;
	}ans+=(m/z)*2;
	m=m%z;
	if(m>=x[i]){
		ans++;
		m-=x[i];
	}cout<<ans;
	return 0;
}
