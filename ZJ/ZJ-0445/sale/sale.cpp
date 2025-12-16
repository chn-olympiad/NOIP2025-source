#include<bits/stdc++.h>
using namespace std;
using i64=long long;
const i64 N=998244353;
bool cmp(i64 x,i64 y){
	return x>y;
}
i64 quickpow(i64 x,i64 p){
	i64 ans=1;
	while(p>0){
		if(p&1)ans=ans*x%N;
		x=x*x%N;
		p/=2;
	}
	return ans;
}
void solve(){
	i64 n,m;cin>>n>>m;
	vector<i64>a(n+1);
	for(int i=1;i<=n;i++)cin>>a[i];
	bool flag=1;
	for(int i=1;i<n;i++){
		if(a[i]!=a[i+1]){
			flag=false;
			break;
		}
	}
	if(flag){
		cout<<quickpow(2,n)<<endl;
		return;
	}
	if(m==2){
		sort(a.begin(),a.end(),cmp);
//		for(int i=1;i<=n;i++)cout<<a[i]<<" ";cout<<endl;
		int k;
		for(int i=2;i<n;i++){
			if(2*a[i]<a[1]){
				k=i;
				break;
			}
		}
//		cout<<k<<endl;
		i64 ans=(quickpow(2,n-k+1)+quickpow(2,n-2)+N)%N;
		cout<<ans<<endl;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}