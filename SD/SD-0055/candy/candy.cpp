#include<iostream>
#include<algorithm>
using namespace std;
int n;
long long m;
long long ans=0;
long long twomin=2e9+9;
int x[100010];
long long tot=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		long long y;
		cin>>x[i]>>y;
		twomin=min(twomin,x[i]+y);
	}
	stable_sort(x+1,x+n+1);
	for(int i=1;i<=n;i++){
		ans=max(ans,i-1+(m-tot)/twomin*2);
		tot+=x[i];
	}
	ans=max(ans,n+(m-tot)/twomin*2);
	cout<<ans<<'\n';
	return 0;
} 
