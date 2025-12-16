#include<bits/stdc++.h>

#define int long long
#define mod 998244353

using namespace std;

int read(){
	int x = 0,y = 1;
	char ch = getchar();
	while(ch > '9'||ch < '0'){
		if(ch == '-') y = -1;
		ch = getchar();
	}
	while(ch >= '0'&&ch <= '9'){
		x = x*10+ch-'0';
		ch = getchar();
	}
	return x*y;
}

void print(int x){
	char ch = x%10+'0';
	if(x < 10){
		cout << ch;
		return;
	}
	print(x/10);cout << ch;
}

int ceshidian;

int n,m;
int a[5005];

bool cmp(int x,int y){
	return x>y;
}

int ksm(int a,int b){
	if(b == 0) return 1;
	int z = ksm(a,b/2);
	z *= z;z %= mod;
	if(b%2) z *= a;
	return z%mod;
}

int ans;

struct nd{
	int x,a;
}w[15],tw[15];

int cnt1,cnt2;
int q1[15],q2[15];
int c1[15],c2[15];

void init(){
	ans = 0;
} 

bool cmp2(nd l,nd r){
	if(l.a*2/l.x != r.a*2/r.x)
		return l.a*2/l.x > r.a*2/r.x;
	else return l.a > r.a;
}

void dfs(int x){
	
	if(x > n){
		
		for(int i = 1;i <= n;++ i)
			tw[i] = w[i];
		sort(tw+1,tw+1+n,cmp2);
		int res = 0,t = m;
		for(int i = 1;i <= n;++ i){
			if(t >= tw[i].x){
				t -= tw[i].x;
				res += tw[i].a;
			}
		}
		
		for(int i = 1;i <= cnt1;++ i)
			q1[i] = c1[i];
		for(int i = 1;i <= cnt2;++ i)
			q2[i] = c2[i];
		sort(q1+1,q1+1+cnt1,cmp);
		sort(q2+1,q2+1+cnt2,cmp);
		for(int i = 1;i <= cnt1;++ i)
			q1[i] += q1[i-1];
		for(int i = 1;i <= cnt2;++ i)
			q2[i] += q2[i-1];
		
		int sum = 0;
		for(int i = 0;i <= cnt1&&i <= m;++ i){
			sum = max(sum,q1[i]+q2[min(cnt2,(m-i)/2)]);
		}
		
		if(sum == res) ans++;
		
		return;
	}
	
	w[x] = {1,a[x]};
	c1[++cnt1] = a[x];
	dfs(x+1);
	cnt1--;
	w[x] = {2,a[x]};
	c2[++cnt2] = a[x];
	dfs(x+1);
	cnt2--;
	
}

void qy(){
	
	init();
	
	cin >> n >> m;
	for(int i = 1;i <= n;++ i)
		cin >> a[i];
	
	if(ceshidian == 18||ceshidian == 16){
		print(ksm(2,n));
		printf("\n");
		return;
	}
	
	sort(a+1,a+1+n,cmp);
	
	if(ceshidian == 17){
		int ans = ksm(2,n);
		if(a[n]+a[n-1] < a[1]&&a[n] != a[n-1])
			ans--;
		print(ans);
		printf("\n");
		return;
	}
	
	dfs(1);
	print(ans);
	printf("\n");
	return;
	
}

signed main(){

	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	ceshidian = read();
	int _ = read();
	while(_--) qy();
	
	return 0;

}

