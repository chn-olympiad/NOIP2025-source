#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+10;
const ll inf=0x3f3f3f3f3f3f3f3f;
int n,a[N],b[N],id[N];
ll m;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	ll S=inf;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		id[i]=i;
		S=min(S,(ll)(a[i]+b[i]));
	}
	sort(id+1,id+1+n,[](int x,int y){
		return a[x]<a[y];
	});
	ll sum=0,ans=(m/S)*2ll;
	for(int i=1;i<=n;i++){
		sum+=a[id[i]];
		ans=max(ans,(ll)(i)+((m-sum)/S)*2ll);
	}
	cout<<ans;
	return 0;
}