#include<bits/stdc++.h>
using namespace std;

#define ll long long
const int N=1e5+10;

ll x[N],y[N];
ll sum=2147483647;
ll n,m;
ll ans;
ll tot;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		sum=min(sum,x[i]+y[i]);
	}
	sort(x+1,x+1+n);
	for(int i=1;i<=n;i++)if(x[i]<=sum/2)tot++;
	for(int i=1;i<tot;i++){
		if(m>=x[i])
			m-=x[i],ans++;
	}
	while(m>=sum)m-=sum,ans+=2;
	if(m>=x[tot]&&tot)ans++;
	cout<<ans;
	return 0;
}
