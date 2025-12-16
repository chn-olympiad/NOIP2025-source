#include<bits/stdc++.h>
using namespace std;
const int N=1e5+50;
typedef long long ll;
const ll inf=4e18+7;
int n;
ll m;
struct node{
	ll x,y;
}a[N];
inline bool cmp(node x,node y){
	return x.x<y.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	ll mi=inf;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		mi=min(mi,a[i].x+a[i].y);
	}
//	cout<<mi<<endl;
	sort(a+1,a+n+1,cmp);
	ll ans=m/mi*2;
	ll tmp=0;
	for(int i=1;i<=n;i++){
//		cout<<a[i].x<<" ";
		tmp+=a[i].x;
		if(tmp>m) break;
		else ans=max(ans,i+(m-tmp)/mi*2);
//		cout<<ans<<endl;
	}
	cout<<ans;
	return 0;
} 
