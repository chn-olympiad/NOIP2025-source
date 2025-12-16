#include<bits/stdc++.h>
#include<vector>
#include<algorithm>
using namespace std;

typedef unsigned long long ull;

int c,t;
int n,m;
int a[5005] = {0};
int sale[5005] = {0};

int fastread() {
	char ch = getchar();
	while(!isdigit(ch)) {
		ch = getchar();
	}
	int rst = 0;
	while(isdigit(ch)) {
		rst *= 10;
		rst += ch-'0';
		ch = getchar();
	}
	return rst;
}

typedef struct {
	int id;
	ull ratio;
}candy;

candy makecandy(int id, ull ratio) {
	candy rst;
	rst.id = id;
	rst.ratio = ratio;
	return rst;
}

bool candycomp(candy l, candy r) {
	if(l.ratio==r.ratio) {
		if(a[l.id]==a[r.id]) {
			return l.id<r.id;
		}
		return a[l.id]>a[r.id];
	}
	return l.ratio>r.ratio;
}

ull R_buy() {
	vector<candy> can;
	can.reserve(n+5);
	
	for(int i=1;i<=n;i++) {
		const ull ratio = (a[i]<<1)/sale[i];
		can.push_back(makecandy(i,ratio));
	}
	
	sort(can.begin(), can.end(), candycomp);
	
//	printf("candy:\n");
//	for(int i=0,len=can.size();i<len;i++) {
//		printf("%d|%lld ",can[i].id,can[i].ratio);
//	}
//	printf("\n");
	
	ull sum = 0;
	int money = m;
	
	for(int i=0,len=can.size();i<len;i++) {
		if(money==0) break;
		if(money>=sale[can[i].id]) {
			sum += a[can[i].id];
			money -= sale[can[i].id];
		}
	}
	
	return sum;
}

ull dp_buy() {
	vector<ull> f(m+5, 0);
	for(int i=1;i<=n;i++) {
		for(int j=m;j>=sale[i];j--) {
			f[j] = max(f[j],f[j-1]);
			f[j] = max(f[j],f[j-sale[i]]+a[i]);
		};
	}
	return f[m];
}

void judge() {
	n = fastread();
	m = fastread();
	for(int i=1;i<=n;i++) {
		a[i] = fastread();
	}
	
	const int imax = 2<<(n-1);
	int ans = 0;
	
	for(int i=0;i<imax;i++) {
		int temp = i;
		for(int j=1;j<=n;j++) {
			sale[j] = (temp&1) + 1;
			temp >>= 1;
		}
		const ull r = R_buy();
		const ull d = dp_buy(); 
//		printf("sale:\n");
//		for(int j=1;j<=n;j++) printf("%d ",sale[j]);
//		printf("\n%lld %lld\n",r,d);
		if(r >= d) {
			ans++;
		}
		ans %= 998244353;
	}
	printf("%d\n",ans);
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	c = fastread();
	t = fastread();
	
	while(t--) judge();
	
	return 0;
}
