#include <bits/stdc++.h>
using namespace std;

namespace quick_io{
	template <typename T>
	void input(T &x){
		x=0;
		bool f=0;
		char ch=' ';
		while(ch<'0'||ch>'9'){
			if(ch=='-') f=1;
			ch=getchar();
		}
		while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar();
		if(f) x=-x;
	}

	template <typename T>
	void print(T x){
		if(x<0) putchar('-'),x=-x;
		if(x>9) print(x/10);
		putchar(x%10+'0');
	}
}
using namespace quick_io;

const int N=3e3+10;
const int INF=-1e18;
deque<int> q;

int a[N],s[N],n;
int f[N];

int tmin[N][N];
void solve(int L,int R){
	int ans=0;
	for(int i=1;i<=n;i++)
		for(int j=max(i,L);j<=j-i+1<=R;j++)
			ans=max(ans,s[j]-tmin[max(0,j-R)][j-L]);
	print(ans);
	putchar('\n');
}

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	input(n);
	for(int i=1;i<=n;i++) input(a[i]);
	for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++) tmin[i][i]=s[i];
	for(int len=2;len<=n;len++)
		for(int l=0,r=l+len-1;r<=n;l++,r++)
			tmin[l][r]=min(tmin[l][r-1],tmin[r][r]);
	int q;
	input(q);
	while(q--){
		int l,r;
		input(l);
		input(r);
		solve(l,r);
	}
}

