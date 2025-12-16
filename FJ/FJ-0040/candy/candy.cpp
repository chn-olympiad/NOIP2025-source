#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+10;
bool Mbe;

int x[N],y[N],a[N];

void fake_main(){
	int n,k; cin>>n>>k; int mn=2e18;
	for(int i=1;i<=n;i++) cin>>x[i]>>y[i];
	for(int i=1;i<=n;i++) mn=min(mn,x[i]+y[i]);
	sort(x+1,x+n+1);
	int ans=0,tmp=0;
	for(int i=0;i<=n;i++){
		tmp+=x[i]; if(tmp>k) break;
		ans=max(ans,(k-tmp)/mn*2+i);
	}
	cout<<ans<<"\n";
}

bool Med;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cerr<<(&Med-&Mbe)/1024.0/1024.0<<" MB\n";
	int t; t=1;
	while(t--) fake_main();
	cerr<<clock()/1000.0<<" s\n";
}

