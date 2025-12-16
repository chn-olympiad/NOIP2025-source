#include<iostream>
#include<algorithm>
using namespace std;
typedef long long ll;
ll n,m,c[100005],x[100005],ans,y[100005],mns=3e9;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(ll i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		c[i]=x[i];
		mns=min(mns,x[i]+y[i]);
	}
	sort(c+1,c+n+1);
	for(ll i=1;i<=n;i++){
		c[i]=c[i-1]+c[i];
	}
	//[0,c[1]-1];
	ans=max(ans,(m/mns)*2);
	for(ll i=1;i<=n;i++){
		ans=max(ans,((m-c[i])/mns)*2+i);
	}
	cout<<ans;
	return 0;
}
