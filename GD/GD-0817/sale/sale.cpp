#include<bits/stdc++.h>
using namespace std;
const long long MOD=998244353;
long long C,T;
long long a[5010];
long long ans=0;
long long g[20];
long long n,m;
struct XingJiaBi {
	long double val;
	long long num;
};
XingJiaBi x[5010];
struct Calc {
	long long val,num;
} o[5010];
bool c[5010][3];
bool cmp(XingJiaBi aa,XingJiaBi bb) {
	if(aa.val!=bb.val) {
		return aa.val>bb.val;
	}
	if(a[aa.num]!=a[bb.num]) {
		return a[aa.num]>a[bb.num];
	}
	return aa.num<bb.num;
}
bool cmp1(Calc y,Calc z) {
	if(y.val!=z.val) {
		return y.val>z.val;
	}
	if(g[y.num]!=g[z.num]) {
		return g[y.num]<g[z.num];
	}
	return y.num<z.num;
}
void check() {
	for(long long i=1; i<=n; i++) {
		x[i].val=1.0*a[i]/g[i];
		x[i].num=i;
		o[i].num=i;
		o[i].val=a[i];
	}
	sort(x+1,x+n+1,cmp);
	sort(o+1,o+n+1,cmp1);
	long long lft=m;
	//Simulate R's movements
	long long cnt=0;
	for(long long i=1; i<=n; i++) {
		//Considering x[i].num
		if(lft>=g[x[i].num]) {
			lft-=g[x[i].num];
			cnt+=a[x[i].num];
		}
	}
	//Calc max possible
	lft=m;
	long long calc1=0;
	for(long long i=1; i<=n; i++) {
		if(lft>=g[o[i].num]) {
			lft-=g[o[i].num];
			calc1+=o[i].val;
		}
	}
	if(calc1<=cnt) {
		ans++;
		ans%=MOD;
	}
	return;
}
void dfs(long long step) {
//	if(step>10) return;
	if(step==n+1) {
		//Something here
		check();
		return;
	}
	g[step]=1;
	dfs(step+1);
	g[step]=2;
	dfs(step+1);
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
	cin>>C>>T;
	while(T--) {
		ans=0;
		cin>>n>>m;
//		cout<<1<<endl;
		for(long long i=1; i<=n; i++) {
			cin>>a[i];
		}
//		cout<<n<<endl;
		if(m==2) {
			//m==2 -> Can only buy 2*1 or 1*2
			/*
			define xjb for ÐÔ¼Û±È
			two options: 2 to biggest in line or 1 to biggest and 2nd biggest in line
			so the total num is the cases that xjb(all)<={biggest}/2 or xjb(all but biggest)<={2nd biggest}.
			*/
			sort(a+1,a+n+1);
			for(long long i=n-1; i>0; i--) {
				if(a[i]/2.0<=a[n]/2.0) {
					c[i][2]=true;
				} else {
					c[i][2]=false;
				}
				if(a[i]/1.0<=a[n]/1.0) {
					c[i][1]=true;
				} else {
					c[i][1]=false;
				}
			}
			ans=1;
			for(long long i=1; i<n; i++) {
				ans*=(long long)(c[i][1]+c[i][2]);
				ans%=MOD;
			}
			for(long long i=n-2; i>0; i--) {
				if(a[i]/2.0<=a[n-1]) {
					c[i][2]=true;
				} else {
					c[i][2]=false;
				}
				if(a[i]/1.0<=a[n-1]) {
					c[i][1]=true;
				} else {
					c[i][1]=false;
				}
			}
			long long anst=1;
			for(long long i=1; i<n-1; i++) {
				anst*=(long long)(c[i][1]+c[i][2]);
				anst%=MOD;
			}
			ans%=MOD;
			ans+=anst%MOD;
			ans%=MOD;
			cout<<ans<<endl;
		}
		if(n<=10) {
//			cout<<1<<endl;
			dfs(1);
			cout<<ans<<endl;
		}
	}
	return 0;
}
