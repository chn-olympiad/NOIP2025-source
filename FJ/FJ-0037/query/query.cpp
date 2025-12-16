#include <bits/stdc++.h>
using namespace std;

#define x first
#define y second

typedef long long ll;
typedef unsigned long long ull;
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

void write(ull x) {
	if(x>9) write(x/10);
	putchar((x%10)+'0');
}

//==================================================//

const int N=5e4+7,K=18;
const ll INF=1e18;

int n;
ll a[N]; 
ll pre[N],suf[N];
ll k[N];
ll st[K][N];

ll getmax(int l,int r) {
	if(l>r) return 0;
	int k=__lg(r-l+1);
	return max(st[k][l],st[k][r-(1<<k)+1]);
}

//==================================================//

int q[N],hh,tt;

ll f(int x,int l) {
	return pre[min(n,x+l-1)]-pre[x-1];
}

void solve(int l) {
	pre[0]=0;
	for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
	hh=0,tt=-1;
	q[++tt]=1;
	for(int i=1;i<=n;i++) k[i]=-INF;
	k[1]=pre[l];
	for(int i=2;i<=n;i++) {
		while(hh<=tt && q[hh]+l-1<i) hh++;
		while(hh<=tt && f(i,l)>=f(q[tt],l)) tt--; 
		k[i]=f(q[hh],l);
		if(i+l-1<=n) q[++tt]=i;
	}
	ull ans=0;
	for(int i=1;i<=n;i++) 
		ans^=(ull)i*(ull)k[i];
	write(ans),putchar('\n');
}

//==================================================//

void input() {
	n=read();
	for(int i=1;i<=n;i++) 
		a[i]=read();
}

void work() {
	int q=read();
	while(q--) {
		int l,r;
		l=read(),r=read();
		if(l==r) {
			solve(l);
			continue;
		}
		for(int i=1;i<=n;i++) k[i]=-INF;
		for(int i=1;i<=n;i++) {
			pre[i]=a[i];
			for(int j=i-1;j>=1;j--) pre[j]=pre[j+1]+a[j];
			suf[i]=a[i];
			for(int j=i+1;j<=n;j++) suf[j]=suf[j-1]+a[j];
			for(int t=1;t<=n;t++) 
				st[0][t]=suf[t];
			for(int k=1;k<K;k++) 
				for(int t=1,j=(1<<k);j<=n;t++,j++) 
					st[k][t]=max(st[k-1][t],st[k-1][t+(1<<(k-1))]);
			for(int pl=max(1,i-r+1);pl<=i;pl++) {
				k[i]=max(k[i],pre[pl]+getmax(max(pl+l-1,i),min(pl+r-1,n))-a[i]);
			}
		}
		ull ans=0;
		for(int i=1;i<=n;i++) 
			ans^=(ull)i*(ull)k[i];
		write(ans),putchar('\n');
	}
}

int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	input();
	work();
	return 0;
}
