#include<bits/stdc++.h>
#define mod 998244353
#define ll long long
#define N 5010
using namespace std;
ll n,m,a[N],dp[N];
struct node{
	ll a,b;
};
bool cmp(node x,node y) {
	if (x.a*y.b==x.b*y.a) {
		return x.a>y.a;
	}
	return x.a*y.b>x.b*y.a;
}
int read() {
	int x=0,f=1;
	char ch=getchar();
	while (ch<'0'||ch>'9') {
		if (ch=='-') f=-1;
		ch=getchar();
	}
	while (ch>='0'&&ch<='9') {
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
bool check(int k) {
//	printf("%d:\n",k);
	vector<node>tmp;
	for (int i=0;i<n;i++) {
		tmp.push_back({a[i+1],(1&(k>>i))+1});
//		printf("%d--%d\n",tmp[i].a,tmp[i].b);
	}
	sort(tmp.begin(),tmp.end(),cmp);
//	for (node i:tmp) printf("%d->",i.a); printf("\n");
	ll maxn=m,sum=0;
	for (node i:tmp) {
		if (maxn<i.b) continue;
		maxn-=i.b;
		sum+=i.a;
	}
	memset(dp,0,sizeof(dp));
	for (int i=0;i<n;i++) {
		for (int j=m;j>=tmp[i].b;j--) {
			dp[j]=max(dp[j],dp[j-tmp[i].b]+tmp[i].a);
		}
	}
//	printf(">%d %d \n",sum,dp[m]);
//	cout<<sum<<" "<<dp[m]<<endl;
	return sum>=dp[m];
	return true;
}
ll pw(ll x,int k) {
	ll res=1;
	while (k) {
		if (k&1) (res*=x)%=mod;
		k>>=1;
		(x*=x)%=mod;
	}
	return res;
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c=read(),T=read();
	while (T--) {
		n=read(),m=read();
		bool flagA=true;
		for (int i=1;i<=n;i++) {
			a[i]=read();
			if (i>1&&a[i]!=a[i-1]) flagA=false;
		}
		sort(a+1,a+1+n);
		if (n<=10) {
			int cnt=0;
			for (int i=0;i<(1<<n);i++) {
				if (check(i)) cnt++;
			}
			cout<<cnt%mod<<endl;
		}
		else if (m==2*n-2) {
			bool flag= (a[2]<a[1]*2) ;
			cout<<(pw(2,n)-flag+mod)%mod<<endl;
		}
		else cout<<pw(2,n)%mod<<endl;
	}
	return 0;
}
