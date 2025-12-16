#include<bits/stdc++.h>

using namespace std;

const int N=5005;

struct wu {
	double xing;
	int ui;
} xin[N];

int _;
int n,m;
int a[N];
int dp[2*N];
int to[N];
int anss;

bool cnp(wu aa,wu b) {
	if(aa.xing==b.xing)return a[aa.ui]>a[b.ui];
	return aa.xing>b.xing;
}

void dfs(int k) {
	if(k>n) {
		memset(dp,0,sizeof dp);
		memset(xin,0,sizeof xin);
		for(int i=1; i<=n; i++) {
			for(int j=m; j>=to[i]; j--) {
				dp[j]=max(dp[j],dp[j-to[i]]+a[i]);
			}
			xin[i].xing=1.0*a[i]/to[i];
			xin[i].ui=i;
		}
		int mxdp=0;
		for(int j=1; j<=m; j++) {
			mxdp=max(dp[j],mxdp);
		}
//		cout<<mxdp<<endl;
		sort(xin+1,xin+1+n,cnp);
		int mm=m,num=0;
		for(int i=1; i<=n; i++) {
//			cout<<xin[i].xing<<' ';
			if(mm>=to[xin[i].ui]) {
				num+=a[xin[i].ui];
				mm-=to[xin[i].ui];
			}
		}
//		cout<<mxdp<<' '<<num<<endl;
		if(mxdp==num)anss++;
		return;
	}
	to[k]=1;
	dfs(k+1);
	to[k]=2;
	dfs(k+1);
}

int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c;
	cin>>c>>_;
	while(_--) {
		cin>>n>>m;
		for(int i=1; i<=n; i++) {
			cin>>a[i];
		}
		dfs(1);
		cout<<anss<<endl;
	}
	return 0;
}
