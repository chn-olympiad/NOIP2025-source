#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 1e5+5;
ll n,m,x[N],y[N],t[N],ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		t[i]=x[i]+y[i];
	}
	sort(t+1,t+n+1);sort(x+1,x+n+1);
	for(int i=0;i<=n;i++){
		if(x[i]>=t[1]) break;
		m-=x[i];
		if(m<0) break;
		ll num=m/t[1];
		ll anss=num*2;
		anss+=i;
		ans=max(ans,anss);
	}
	cout<<ans<<"\n";
	return 0; 
}//I love Furina
