#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
pair<int,int>a[100010];
vector<int>vt;
signed main(){
  	freopen("candy.in","r",stdin);
  	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].first>>a[i].second;
	}int minn=0x3f3f3f3f3f3f3f3f;
	for(int i=1;i<=n;i++){
		minn=min(minn,a[i].first+a[i].second);
	}sort(a+1,a+n+1);
	int ans=0;
	for(int i=1;i<=n;i++){
		if(m>=a[i].first&&a[i].first*2<=minn){
//			cout<<a[i].first<<"\n";
			vt.push_back(i);
			m-=a[i].first;
			ans++;
			swap(a[i].first,a[i].second);
		}else break;
	}
//	cout<<m<<" "<<ans<<" "<<minn<<"\n";
	ans+=m/minn*2;
	m%=minn;
	while(m+a[vt.back()].second>=minn){
		ans++;
		m=m+a[vt.back()].second-minn;
		swap(a[vt.back()].first,a[vt.back()].second);
		vt.pop_back();
	}
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++){
		if(a[i].first<=m){
//			cout<<a[i].first<"\n";
			ans++;
			m-=a[i].first;
		}
	}
	cout<<ans;
	return 0;
}

