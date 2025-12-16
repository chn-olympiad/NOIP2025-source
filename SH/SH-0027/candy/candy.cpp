#include<bits/stdc++.h>

using namespace std;

ifstream fin("candy.in");
ofstream fout("candy.out");
#define cin fin
#define cout fout
#define endl '\n'

using ll=long long;
const int N=1e5+9;

int n;
ll a[N],b[N],m;

signed main(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i];

	ll mn=1e18;
	for(int i=1;i<=n;i++) mn=min(mn,a[i]+b[i]);
	
	ll ans=0,sum=0;
	sort(a+1,a+n+1);
	for(int i=0;i<=n;i++){
		sum+=a[i];
		if(sum>m) break ;
		ans=max(ans,i+((m-sum)/mn)*2);
	}

	cout<<ans<<endl;

	return 0;
}