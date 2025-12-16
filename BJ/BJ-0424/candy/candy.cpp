#include<bits/stdc++.h>
using namespace std;

const int N=1e5;
const long long inf=1e18;

int n;
long long m;
long long x[N+5],y[N+5];
long long a[N+5],s[N+5],mi;

long long ans;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	mi=inf;
	for(int i=1;i<=n;++i){
		cin>>x[i]>>y[i];
		a[i]=x[i];
		mi=min(mi,x[i]+y[i]);
	}
	sort(a+1,a+n+1);
	ans=m/mi*2;
	for(int i=1;i<=n;++i){
		s[i]=s[i-1]+a[i];
		if(s[i]>m){
			continue;
		}
		long long cnt=i+(m-s[i])/mi*2;
		ans=max(ans,cnt);
	}
	cout<<ans;
	return 0;
}//answer 100pts
