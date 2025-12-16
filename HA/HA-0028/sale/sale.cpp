#include<bits/stdc++.h>
#define int long long  
using namespace std;
int n,m,tot;
const int N=5050,mod=998244353;
int cnt1[N],cnt2[N],val[N],lx[N],inv[N],bl[N],dp[N];
struct node {
	long double w;
	int a,b,id;
	friend bool operator <(node a,node b) {
		if(a.w!=b.w) return a.w>b.w;
		if(a.a!=b.a) return a.a>b.a;
		return a.id<b.id;
	}
}st[N];
struct stu {
	int a,id;
}a[N];
int read() {int x;cin>>x;return x;}
inline int ksm(int x,int y) {
	int t=1;
	while(y) {
		if(y&1) t=t*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return t;
}
int C(int x,int y) {
	if(x>y) return 0;return lx[y]*inv[x]%mod*inv[y-x]%mod;
}
void work() {
	tot=0;
	n=read();m=read();
	for(int i=1;i<=n;i++) {
		a[i].a=read();a[i].id=i;
	}
	int ans=0;
	for(int i=0;i<(1<<n);i++) {
		tot=0;
		for(int j=1;j<=n;j++) {
			st[j].a=a[j].a;st[j].id=a[j].id;
			if(i&(1<<(j-1))) {
				st[j].b=2;
				st[j].w=(a[j].a/2.0);
			}
			else {st[j].w=a[j].a;st[j].b=1;}
		}
		sort(st+1,st+1+n);
		int anss=0,lst=m;
		for(int j=1;j<=n;j++) {
			if(lst>=st[j].b) {
				lst-=st[j].b;
				anss+=st[j].a;
			}
		}
		for(int i=0;i<=m;i++) {
			dp[i]=0;
		}
		for(int j=1;j<=n;j++) {
			for(int k=0;k<=m-st[j].b;k++) {
				dp[k]=max(dp[k],dp[k+st[j].b]+st[j].a);
			}
		}
		if(max(dp[1],dp[0])==anss) {
			ans++;
		}
//		cerr<<max(dp[1],dp[0])<<" "<<i<<endl;
	}
	cout<<ans<<endl;
	memset(dp,0,sizeof(dp));
}
void Sub2() {
	n=read();m=read();
	for(int i=1;i<=n;i++) {
		a[i].a=read();
	}
	sort(a+1,a+1+n,[](stu a,stu b) {
		return a.a>b.a;	
	});
	int ans=ksm(2,n-1);//对于第一个点，如果他是1 
	for(int i=2;i<=n;i++) {
		if(a[i].a<=a[1].a/2.0) {
			ans+=ksm(2,n-i+1)-1;
			ans%=mod;
			break;
		}
		else {
			for(int k=i+1;k<=n;k++) {
				if(a[k].a+a[i].a>=a[1].a) {
					ans=ans+ksm(2,n-k);
					ans%=mod;
//					cerr<<i<<" "<<k<<" "<<ksm(2,n-k)<<endl;
				}
			}
		}
	}//如果第一个点是2且剩下的点中只有一个是1，还有一种情况是如果剩下的点中有两个1的让他们大于的话 
	//考虑什么情况下这个东西是合法的呢，就是只有当这个点 140
	ans++;
	cout<<ans%mod<<endl;
}
void Sub3() {
	n=read();m=read();
	for(int i=1;i<=n;i++) {
		a[i].a=read();
	}
	sort(a+1,a+1+n,[](stu a,stu b) {
		return a.a>b.a;	
	});
	int ans=ksm(2,n);
	for(int i=1;i<n;i++) {
		if(a[i].a>a[n].a&&a[i].a/2.0<a[n].a) {
			ans--;break;
		}
	}
	cout<<ans<<endl;
}
void Sub4() {
	n=read();m=read();
	for(int i=1;i<=n;i++) {
		a[i].a=read();
	}
	cout<<ksm(2,n)<<endl;
}
signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c=read();
	if(c<=5) {
		int t=read();
		while(t--) work();
	}
	else if(c==16) {
		int t=read();
		while(t--) Sub3();
	}
	else if(c==18) {
		int t=read();
		while(t--) Sub4();
	}
	else {
		int t=read();
		while(t--) Sub2();
	} 
	return 0;
}
/*
2n-1
什么情况下取不到最大值
 
*/
