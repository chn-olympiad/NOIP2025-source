#include<bits/stdc++.h>
using namespace std;
long long a[100005],b[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int n;
	long long m;
	cin>>n>>m;
	long long mi=1e18;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		mi=min(mi,a[i]+b[i]);
	}
	sort(a+1,a+n+1);
	int t=0;
	long long ans=0;
	for(int i=0;i<=n;i++){
		m-=a[i];
		if(m<0)break;
		ans=max(ans,(m/mi)*2+i);
	}
	cout<<ans;
	return 0;
}
