#include<bits/stdc++.h>
#define ll long long 

using namespace std;
const int N=2e5+500;
ll read() {
	ll x=0;short f=1;char c=getchar();
	while(c<'0'||c>'9') { if(c=='-')f=-1;c=getchar(); }
	while(c>='0'&&c<='9') { x=x*10+c-'0';c=getchar(); }
	return x*f;
}

bool MB_1;

int n;ll m,x[N],y[N],c[N];

bool MB_2;

signed main() {
	cerr<<fabs(&MB_2-&MB_1)/1024/1024<<"MB\n";
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) x[i]=read(),y[i]=read(),c[i]=x[i]+y[i];
	sort(c+1,c+1+n);
	sort(x+1,x+1+n);
	ll sum=0,ans=(m/c[1])*2ll;
	for(int i=1;i<=n;i++) {
		sum+=x[i];
		ans=max(ans,((m-sum)/c[1])*2ll+i);
	}
	cout<<ans;
	return 0;
}
/*
2 10 4 1 3 3
*/
