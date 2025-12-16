#include <bits/stdc++.h>
using namespace std;

char buf[1<<21];
char* p1;
char* p2;
#define getchar() (p1==p2 && (p2=(p1=buf)+fread(buf, 1, 1<<21, stdin), p1==p2)?EOF:*p1++)

template <typename T>
inline void Read(T &in){
	in=0;
	bool tag=0;
	char ch=0;
	while (ch=getchar(), !isdigit(ch) && ch!=EOF) if (ch=='-') tag=1;
	if (ch==EOF) return;
	while (isdigit(ch)) in=(in<<1)+(in<<3)+ch-48, ch=getchar();
	if (tag) in=-in;
	return;
}

template <typename T, typename ...Args>
inline void Read(T &in, Args &...rest){
	return Read(in), Read(rest...);
}

#define MOD 998244353

template <typename T>
inline T &Ga(T &a, T b){
	return a=(a+b)%MOD;
}

template <typename T>
inline T &Gn(T &a, T b){
	return Ga(a, MOD-b);
}

#define pr pair
#define fst first
#define scd second
#define mkpr make_pair
#define MAXN 2000005

namespace akakakak{

	inline long long Pow(long long down, long long up){
		long long res=1;
		down%=MOD;
		while (up){
			if (up&1) res=res*down%MOD;
			down=down*down%MOD;
			up>>=1;
		}
		return res;
	}

	inline long long Inv(long long down){
		return Pow(down, MOD-2);
	}

	long long step[MAXN], inv[MAXN];
	inline void Init(){
		step[0]=1;
		for (int i=1;i<MAXN;++i) step[i]=step[i-1]*i%MOD;
		inv[MAXN-1]=Inv(step[MAXN-1]);
		for (int i=MAXN-1;i;--i) inv[i-1]=inv[i]*i%MOD;
		return;
	}

	inline long long C(long long down, long long up){
		if (!up || down==up) return 1;
		if (up<0 || down<up) return 0;
		return step[down]*inv[up]%MOD*inv[down-up]%MOD;
	}

	int inc, t;
	int n;
	long long ina[MAXN], m;

	// struct node{
	// 	long long val;
	// 	int size, id;
	// }line[MAXN];
	// int nodecnt;
	pr <long long, int> list[MAXN];
	long long g[MAXN];
	// int cnt;

	inline int main(){
		Init ();
		Read (inc, t);
		while (t --> 0){
			Read (n, m);
			// nodecnt=0;
			for (int i=0;i<n;++i){
				Read (ina[i]);
			// 	// line[++nodecnt]={ina[i], 1, i};
			// 	// line[++nodecnt]={ina[i], 2, i};
			}
			cout<<Pow(2, n)<<'\n';
			// int ans=0;
			// for (int s=0;s<(1<<n);++s){
			// 	for (int i=0;i<n;++i) if ((s>>i)&1){
			// 		list[i]={ina[i], 2};
			// 	}
			// 	else{
			// 		list[i]={ina[i], 1};
			// 	}
			// 	memset (g, 
			// 	sort (list, list+n, [](auto &a, auto &b){
			// 		return ((a.fst*b.scd==a.scd*b.fst)?(a.scd>b.scd):(a.fst*b.scd>a.scd*b.fst));});
			// 	long long r=m, p=0;
			// 	for (int i=0;i<n;++i){
			// 	}
			// }
			// // sort (line+1, line+nodecnt+1, [](const auto &a, const auto &b){
			// // 	return (a.val*b.size==a.size*b.val)?((a.size==b.size)?(a.id<b.id):(a.size>b.size)):(a.val*b.size>a.size*b.val);
			// // });
			// // long long ans=Pow(2, n);
			// // for (int i=1;i<=nodecnt;++i) if (line[i].size==2){
			// // 	for (int j=1;j<i;++j) if (line[j].size==1){

			// // 	}
			// // }
			// // cout<<ans<<'\n';
		}
		return 0;
	}
}

int main(){
	freopen ("sale.in", "r", stdin);
	freopen ("sale.out", "w", stdout);
	ios::sync_with_stdio (0);
	cin.tie (0);
	return akakakak::main();
}
