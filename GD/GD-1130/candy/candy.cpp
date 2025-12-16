#include<iostream>
#include<algorithm>
using namespace std;
const int N=1e5+5;
int n;
long long m,s,ans,minn=1e15;
pair<long long,long long> a[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].first>>a[i].second;
		minn=min(minn,a[i].first+a[i].second);
	}
	sort(a+1,a+n+1);
	for(int i=0;i<=n;i++){
		s+=a[i].first;
		if(s>m)break;
		ans=max(ans,i+(m-s)/minn*2);
	}
	cout<<ans;
	return 0;
}
