#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
template<typename T>inline void read(T &n);
const int N=3e3+5;
ll a[N],sum[N];
ll st[N][N];//包含i的长度为j的最大和 
ll ans[N];
int main(){
	ios::sync_with_stdio(0);
//	freopen("debug.in","r",stdin);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	read(n);
	for (int i=1;i<=n;i++) read(a[i]);
	for (int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i];
	}
	for (int len=1;len<=n;len++){
		for (int l=1;l+len-1<=n;l++){
			int r=l+len-1;
			;
		}
	} 
	int q;
	read(q);
	for (int L,R;q;q--){
		read(L),read(R);
	}
	return 0;
}
template<typename T>inline void read(T &n){
	n=0;T f=1;
	char c;
	do{
		c=getchar();
		if (c=='-') f=-1;
	}while (c>'9'||c<'0');
	while (c>='0'&&c<='9'){
		n=(n<<1)+(n<<3)+(c^48);
		c=getchar();
	}
	n*=f;
}

