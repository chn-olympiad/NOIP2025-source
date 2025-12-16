#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef array<int,3> node;

int n,minn=2000000001,mini;
ll m;
array<int,2> a[100001];

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for (int i=1;i<=n;i++) cin>>a[i][0]>>a[i][1];
	sort(a+1,a+n+1);
	for (int i=1;i<=n;i++){
		if (minn>a[i][0]+a[i][1]){
			minn=a[i][0]+a[i][1];
			mini=i;
		}
	}
	ll ans=(m/minn)*2+(m%minn>=a[mini][0]),cnt=0;
	for (int i=1;i<=n;i++){
		if (i!=mini){
			m-=a[i][0];
			cnt++;
			ans=max(ans,cnt+(m/minn)*2+(m%minn>=a[mini][0]));
		}
	}
	cout<<ans;
	return 0;
}
