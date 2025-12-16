#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N=1e5+55,inf=0x7f7f7f7f;
int n;
ll m;
struct Node{
	int x,y,id;
}a[N];

bool cmp(const Node &x,const Node &y){
	return x.x<y.x;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	freopen("candy7.in","r",stdin);
	ios::sync_with_stdio(0); cin.tie(0);
	cin>>n>>m;
	int mn=inf;
	for(int i=1;i<=n;++i){
		cin>>a[i].x>>a[i].y;
		a[i].id=i;
//		if(a[i].x+a[i].y<mn){
//			mn=a[i].x+a[i].y;
//			mni=i;
//		}
		mn=min(mn,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp);
	ll ans=(m/mn)*2,sum=0;
	for(int i=1;i<=n;++i){
		sum+=a[i].x;
		ll t=(m-sum)/mn;
		ans=max(ans,t*2+i);
	}
	cout<<ans;
	return 0;
}
