#include <bits/stdc++.h>
using namespace std;
const int N=2e5+20;
int n;
long long m;
long long x[N],y[N];
long long sum[N];
long long ans,cnt;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		sum[i]=x[i]+y[i];
	}
	sort(sum+1,sum+1+n);
	sort(x+1,x+1+n);
	long long minsum=sum[1];
	ans=max(ans,m/minsum*2);
	for(int i=1;i<=n;i++){
//		cout<<"ans="<<ans<<endl;
		cnt+=x[i];
		ans=max(ans,(m-cnt)/minsum*2+i);
	}
	cout<<ans;
	return 0;
}

