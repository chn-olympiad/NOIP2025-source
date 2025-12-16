#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+5;
long long x[N],y[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	int n;
	long long m;
	cin>>n>>m;
	long long mn = 1e18;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		mn = min(mn,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	long long ans = m/mn*2;
	for(int i=1;i<=n;i++){
		if(m>=x[i]){
			m-=x[i];
			ans = max(ans,m/mn*2+i);
		}
		else{
			break;
		}
	}
	cout<<ans;
	
	return 0;
}
