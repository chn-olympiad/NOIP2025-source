#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e5+25;
ll n,m,mn=2e9+7,ans,sum;
struct Candy{
	ll a,b;
}c[N];
bool cmp(Candy x,Candy y){
	return x.a<y.a; 
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>c[i].a>>c[i].b;
		mn=min(mn,c[i].a+c[i].b); 
	}
	sort(c+1,c+1+n,cmp);
	for(int i=0;i<=n;i++){
		sum+=c[i].a;
		ans=max(ans,i+(m-sum)/mn*2);
	}
	cout<<ans;
	return 0;
}
