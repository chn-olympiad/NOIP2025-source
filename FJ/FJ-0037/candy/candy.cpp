#include <bits/stdc++.h>
using namespace std;

#define x first
#define y second

typedef long long ll;
typedef pair<int,int> PII;

ll read() {
	ll n=0,f=1;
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

void write(ll x) {
	if(x<0) {
		putchar('-');
		x=-x;
	}
	if(x>9) write(x/10);
	putchar((x%10)+'0');
}

//==================================================//

const int N=1e5+7; 
const ll INF=1e18;

int n;
ll m;
ll x[N],y[N]; 
ll pre[N];
ll s;

//==================================================//

void input() {
	n=read(),m=read();
	for(int i=1;i<=n;i++) 
		x[i]=read(),y[i]=read();
}

void work() {
	s=INF;
	for(int i=1;i<=n;i++) 
		s=min(s,x[i]+y[i]);
	sort(x+1,x+1+n);
	for(int i=1;i<=n;i++) 
		pre[i]=pre[i-1]+x[i];
	ll ans=m/s*2;
	for(int i=1;i<=n;i++) 
		ans=max(ans,(m-pre[i])/s*2+i);
	write(ans);
}

int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	input();
	work();
	return 0;
}
