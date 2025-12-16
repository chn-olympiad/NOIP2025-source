#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll n,m,ans,id;
struct tp{
	ll x,y,pj;
}a[100100];
bool cmp(tp x,tp y){
	return x.x<y.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i].x>>a[i].y,a[i].pj=a[i].x+a[i].y;
	sort(a+1,a+1+n,cmp);
	ll sum=0;
	for(int i=1;i<=n;i++)if(a[i].pj<a[id].pj||id==0)id=i;
	for(int i=0;i<=n;i++){
		sum+=a[i].x;
		if(i==id)continue;
		ll ct=((m-sum)/a[id].pj);
		ans=max(ans,2*ct+i+(m-sum-ct*a[id].pj>=a[id].x));
	}
	cout<<ans;
	return 0;
}
