#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
bool _a;
struct node{
	ll x,y;
	int i;
}a[100010];
bool _b;
bool cmp(node x,node y){
	return x.x<y.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
//	cerr<<abs(&_a-&_b)*1.0/1024/1024<<"    MB\n\n\n";
	int n;
	ll m;
	cin>>n>>m;
	ll mn=0x3f3f3f3f3f3f3f3f;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		if(a[i].x+a[i].y<mn){
			mn=a[i].x+a[i].y;
		}
	}
	ll ans=m/mn*2ll;
	sort(a+1,a+n+1,cmp);
	ll cnt=0;
	for(int i=1;i<=n;i++){
		cnt+=a[i].x;
		if(m>=cnt){
			ans=max(ans,(m-cnt)/mn*2ll+i);
		}
	}
	cout<<ans;
	return 0;
}
