#include <bits/stdc++.h>
using namespace std;

#define x first
#define y second

typedef long long ll;
typedef pair<int,int> PII;

int read() {
	int n=0,f=1;
	char ch=getchar();
	while(ch<'0' || ch>'9') {
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9') {
		n=(n<<1)+(n<<3)+ch-'0';
		ch=getchar();
	}
	return f==1?n:-n;
}

void write(int x) {
	if(x<0) {
		putchar('-');
		x=-x;
	}
	if(x>9) write(x/10);
	putchar((x%10)+'0');
}

//==================================================//

const int N=5007;
const ll MOD=998244353;

int n,m;
int id;
int a[N];
ll ans;

//==================================================//

ll fac[N],ifac[N];

ll qmi(ll a,ll b) {
	ll res=1;
	while(b) {
		if(b&1) res=res*a%MOD;
		a=a*a%MOD;
		b>>=1;
	}
	return res;
}

void init() {
	fac[0]=ifac[0]=1;
	for(int i=1;i<N;i++) 
		fac[i]=fac[i-1]*i%MOD;
	ifac[N-1]=qmi(fac[N-1],MOD-2);
	for(int i=N-2;i>=1;i--) 
		ifac[i]=ifac[i+1]*(i+1)%MOD; 
}

ll C(int m,int n) {
	if(m<0 || n<0 || m-n<0) return 0;
	ll res=fac[m]*ifac[n]%MOD*ifac[m-n]%MOD;
	return res;
}

//==================================================//

namespace Subtask1{
	
	int w[N];
	int p[N];
	ll f[N];
	
	bool check(int sta) {
		for(int i=1;i<=n;i++) 
			w[i]=((sta>>(i-1))&1)+1;
		for(int i=1;i<=n;i++) 
			p[i]=i;
		sort(p+1,p+1+n,[&](int i,int j){
			if(a[i]*w[j]!=a[j]*w[i]) 
				return a[i]*w[j]>a[j]*w[i];
			return a[i]>a[j];
		});
		ll res=0,mm=m;
		for(int i=1;i<=n;i++) {
			int x=p[i];
			if(mm>=w[x]) {
				mm-=w[x];
				res+=a[x];
			}
		}
		for(int j=0;j<=m;j++) f[j]=0;
		for(int i=1;i<=n;i++) 
			for(int j=m;j>=w[i];j--) 
				f[j]=max(f[j],f[j-w[i]]+a[i]);
		if(res==f[m]) return 1;
		return 0;
	}
	
	void Main() {
		ll ans=0;
		for(int s=0;s<(1<<n);s++) {
			if(check(s)) 
				ans++;
		}
		write(ans),putchar('\n');
	}
	
};

//==================================================//

namespace Subtask2{
	
	ll p[N];
	
	void Main() {
		p[0]=1;
		for(int i=1;i<=n;i++) 
			p[i]=p[i-1]*2%MOD;
		for(int i=1;i<=n;i++) 
			p[i]=(p[i-1]+p[i])%MOD;
		sort(a+1,a+1+n,[&](int x,int y) {
			return x>y;
		});
		ll ans=0;
		// 2
		for(int i=1;i<=n;i++) 
			if(2*a[i]<=a[1]) {
				int x=n-i+1;
				for(int j=0;j<=x;j++) 
					ans=(ans+C(x,j))%MOD; 
				break;
			}
		// 1 ¸ö 1  
		for(int i=1;i<=n;i++) 
			if(a[i]==a[1]) 
				ans=(ans+1)%MOD;
		// 2 ¸ö 1  
		ans=(ans+1)%MOD;
		for(int i=2;i<n;i++) {
			if(a[i]+a[i-1]<a[1] || a[i]*2<=a[1]) break;
			int l=i+1,r=n;
			int mid=0,j=0;
			while(l<=r) {
				mid=(l+r)>>1;
				if(a[mid]+a[i]>=a[1]) j=mid,l=mid+1;
				else r=mid-1;
			}
			if(j==0) break;
			ans=(ans+p[n-j]-p[n-(i+1)-1]+MOD)%MOD;
		}
		for(int i=2;i<=n;i++) 
			ans=(ans+p[n-i]+MOD-1)%MOD;
		write(ans),putchar('\n');
	}
	
};

//==================================================//

void input() {
	n=read(),m=read();
	for(int i=1;i<=n;i++) 
		a[i]=read();
}

void work() {
	if(1<=id && id<=5) {
		Subtask1::Main();
		return;
	}
	if(id==0 || id==7 || id==8 || id==9 || id==14 || id==15) {
		Subtask2::Main();
		return;
	}
}

int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	id=read();
	int T=read();
	while(T--) {
		input();
		work();
	}
	return 0;
}

