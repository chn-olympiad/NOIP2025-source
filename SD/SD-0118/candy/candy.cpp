#include<bits/stdc++.h>
using namespace std;
using ll=long long;
#define pb emplace_back
namespace lkwbian{
const int N=100005;
int n;
ll m;
int a[N];
void Main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(0);
	cin>>n>>m;
	int pos=0;
	ll mn=INT_MAX;
	for(int i=1,x,y;i<=n;i++){
		cin>>x>>y;
		if(x+y<mn){
			pos=i;
			mn=x+y;
		}
		a[i]=x;
	}
	vector<int>vc;
	for(int i=1;i<=n;i++){
		if(i^pos)vc.pb(a[i]);
	}
	sort(vc.begin(),vc.end());
	ll sum=m,now=0,ans=(m/mn)*2+(m%mn>=a[pos]);
	for(int e:vc){
		sum-=e;
		++now;
		if(sum<0)break;
		ans=max(ans,now+((sum/mn)*2+(sum%mn>=a[pos])));
	}
	cout<<ans;
}
}
signed main(){
	lkwbian::Main();
	return 0;
}
// !noip@Nov29,2025:dream 
