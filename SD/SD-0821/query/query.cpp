#include<bits/stdc++.h>

#define int long long
#define ull unsigned long long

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

void printull(ull x){
	char ch = x%10+'0';
	if(x < 10){
		cout << ch;
		return;
	}
	print(x/10);cout << ch;
}

int n;
int a[50005];
int q;
int st[50005][20];
int lgx[50005];

signed main(){
	
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	n = read();
	for(int i = 1;i <= n;++ i)
		a[i] = read(),st[i][0] = st[i-1][0]+a[i];
	
	for(int j = 1;(1<<j) <= n;++ j){
		for(int i = 1;i+(1<<j)-1 <= n;++ i){
			st[i][j] = max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
		}
	}
	
	lgx[1] = 0;
	for(int i = 2;i <= n;++ i)
		lgx[i] = lgx[i/2]+1;
	
	q = read();
	while(q--){
		int l = read(),r = read();
		ull ans = 0;
		for(int i = 1;i <= n;++ i){
			int k = -1e18;
			for(int j = max(1ll,i-r+1);j <= min(i,n-l+1);++ j){
				int ll = max(i,j+l-1);
				int rr = min(n,j+r-1);
				int w = lgx[rr-ll+1];
				k = max(k,max(st[ll][w],st[rr-(1<<w)+1][w])-st[j-1][0]);
			}
			ull w = k*i;
			ans ^= w;
		}
		printull(ans);
		printf("\n");
	}
	
	return 0;
	
}

