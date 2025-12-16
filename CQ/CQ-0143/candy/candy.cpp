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

#define MAXN 200005
#define pr pair
#define fst first
#define scd second
#define mkpr make_pair

namespace akakakak{

	int n;
	long long m;
	long long val[2][MAXN];
	long long minn=1e12;
	long long ans;
	
	inline int main(){
		Read (n, m);
		for (int i=1;i<=n;++i){
			Read (val[0][i], val[1][i]);
			minn=min(minn, val[0][i]+val[1][i]);
		}
		sort (val[0]+1, val[0]+n+1);
		ans=m/minn*2;
		for (int i=1;i<=n;++i){
			val[0][i]+=val[0][i-1];
			if (val[0][i]>m) break;
			ans=max(ans, i+(m-val[0][i])/minn*2);
		}
		cout<<ans<<'\n';
		return 0;
	}
}

int main(){
	freopen ("candy.in", "r", stdin);
	freopen ("candy.out", "w", stdout);
	ios::sync_with_stdio (0);
	cin.tie (0);
	return akakakak::main();
}
