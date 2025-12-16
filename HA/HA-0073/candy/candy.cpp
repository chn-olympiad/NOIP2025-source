#include<bits/stdc++.h>
using namespace std;
int n;
long long m;
long long x[100005],y[100005];
long long s[100005];
long long b[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	//ios::sync_with_stdio(false);
	//cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		s[i]=x[i]+y[i];
	}
	sort(s+1,s+n+1);
	sort(x+1,x+n+1);
	sort(y+1,y+n+1);
	b[0]=0;
	for(int i=1;i<=n;i++) b[i]=b[i-1]+x[i];
	long long ans=0;
	for(int i=0;i<=n;i++){
		if(m>=b[i]) ans=max(ans,i+2*((m-b[i])/s[1]));
	}
	cout<<ans;
	return 0;
}
