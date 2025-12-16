#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
pair<int,int>a[N];
long long sum[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int n;
	long long m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].first>>a[i].second;		
		sum[i]=a[i].first+a[i].second;
	}
	sort(sum+1,sum+n+1);
	sort(a+1,a+n+1);
	long long ans=0;
	long long tot=0;
	for(int i=0;i<=n;i++){
		tot+=a[i].first;
		ans=max(ans,i+(m-tot)/sum[1]*2);
	}
	cout<<ans<<"\n";
	return 0;
}

