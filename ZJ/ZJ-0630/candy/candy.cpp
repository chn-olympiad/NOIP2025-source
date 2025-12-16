#include<bits/stdc++.h>
#define florr return 0;
using namespace std;
int n;
long long m,ans=0,minn=1e9;
long long x[100005],y[100005];
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1; i<=n; i++) {
		cin>>x[i]>>y[i];
		minn=min(x[i]+y[i],minn);
	}
	sort(x+1,x+n+1);
	int now=1;

	while(m>=x[now]) {
		if(x[now]<((minn-1)/2)) {
			m-=x[now];
			ans++;
			now++;
		}else{
			break;
		}
	}
	ans+=(m/minn)*2;
	m%=minn;
	while(m>=x[now]) {
		m-=x[now];
		ans++;
		now++;
	}
	cout<<ans;
	fclose(stdin);
	fclose(stdout);
	florr;
}

