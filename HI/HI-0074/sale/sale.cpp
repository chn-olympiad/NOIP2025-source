#include<bits/stdc++.h>

using namespace std;

const int N = 5010, M=1e4+10, fff=998244353;

#define ll long long

int n,m,w[N], ord[N];
ll a[N],dp[N][M];

ll myp(int x, int b) {
	if(b==0)return 1;
	ll ans=myp(x,b>>1);
	ans=(ans*ans)%fff;
	if(b&1)ans*=x, ans%=fff;
	return ans;
}

bool vs(int p, int id) {
	if((p>>(id-1))&1)return 1;
	else return 0;
} 

bool cmp(int x, int y) {
	if(a[x]*w[y]!=a[y]*w[x])return a[x]*w[y]>a[y]*w[x];
	else return a[x]>a[y];
}

bool chk() {
	for(int i=0;i<=n;i++) {
		ord[i]=i;
		for(int j=0;j<=m;j++)  {
			if(j==0||i==0)dp[i][j]=0;
			else {
				dp[i][j]=dp[i-1][j];
				if(j>=w[i]) {
					dp[i][j]=max(dp[i][j], dp[i-1][j-w[i]]+a[i]);
				}
			}
		}
	}
	int k=dp[n][m], q=0;
	int xm=m;
	sort(ord+1,ord+n+1,cmp);
	for(int i=1;i<=n;i++) {
		if(xm>=w[ord[i]]) {
			q+=a[ord[i]];
			xm-=w[ord[i]];
		}
		if(xm==0)break;
	}
	return k==q;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0); 
	int c,t; cin>>c>>t;
	while(t--) {
		cin>>n>>m;
		for(int i=1;i<=n;i++) {
			cin>>a[i];
		}
		if(n==1) {
			cout<<"2\n";
			continue;
		}
		if(m==1) {
			cout<<myp(2, n)<<"\n";
			continue;
		}
		if(c==18) {
			cout<<myp(2,n)<<"\n";
			continue;
		}
		if(m==2) {
			
		
		sort(a+1,a+n+1);
		int ans=1;
		if(a[n]>=a[1]*2) {
			ans++;
		}else if(a[1]>=a[n]) {
			ans++;
		}
		ans+=myp(2, n-1), ans%=fff;
		for(int i=2;i<=n-1;i++) {
			if(a[n]>=a[i]*2) {
				ans++;
			}else if(a[i]>=a[n]) {
				ans++;
			}
			for(int j=i-1;j>=1;j--) {
				int q=0;
				if(a[n]>=a[i]*2) {
					q=1;
				}else {
					if(a[n]>=a[j]*2) {
						if(a[i]+a[j]>=a[n]) {
							q=1;
							}
						}else {
							q=1;
						}
					}
					ans+=myp(2, j-1)*q, ans%=fff;
				}
				ans%=fff;
			} 
			cout<<ans<<"\n";
		}else {
			int ans=0;
			for(int p=0;p<(1<<n);p++) {
				for(int i=1;i<=n;i++) {
					if(vs(p, i))w[i]=1;
					else w[i]=2;
				}	
				if(chk())ans++;
			}	
			cout<<ans<<"\n";
		}
	}
	return 0;
}

/*
100+44+0+[5,15]=[149,159].
AFO! Goodbye, tsingtao. whk.... 
*/
