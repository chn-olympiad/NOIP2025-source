#include <iostream>
using namespace std;

const int N = 5e4+5;

int n,q;
typedef unsigned long long ull;
typedef long long ll;
ll a[N];
struct Ask {
	int L,R;
}qu[N];
const ll inf = 1e17+7;
namespace bf {
	ll mx[N][25];
	int lg[N];
	void pre () {
		lg[0] = -1;
		for (int i = 1;i <= n;i++) 
			lg[i] = lg[i>>1] + 1,mx[i][0] = a[i];
		for (int j = 1;j <= lg[n]+1;j++)
			for (int i = 1;i + (1<<(j-1)) <= n;i++)
				mx[i][j] = max(mx[i][j-1],mx[i+(1<<(j-1))][j-1]);
	}
	ll get (int l,int r) {
	//	printf("%d %d\n",l,r);
		if (r > n) r = n;
		if (l < 1) l = 1;
		int k = lg[r-l+1];
		return max(mx[l][k],mx[r-(1<<k)+1][k]);
	}
	
	ull cal (int L,int R) {
		ull ans = 0;
		for (int i = 1;i <= n;i++) {
			ll k = -inf;
			for (int l = max(0,i-R);l < i && l+L <= n;l++) 
				k = max(k,get(max(l+L,i),l+R)-a[l]);
			ans ^= (1llu*k*i);
		}
		return ans;
	}
	void solve () {
		pre();
		for (int i = 1;i <= q;i++) 
			printf("%llu\n",cal(qu[i].L,qu[i].R));
	}
}
namespace A {
	bool check () {
		for (int i = 1;i <= q;i++) if (qu[i].L != qu[i].R) return 0;
		return 1;
	}
	ll mx[N][25];int pmx[N][25];
	int lg[N];
	void pre () {
		lg[0] = -1;
		for (int i = 1;i <= n;i++) {
			lg[i] = lg[i>>1] + 1;
			mx[i][0] = a[i];pmx[i][0] = i;
		}
		for (int j = 1;j <= lg[n]+1;j++)
			for (int i = 1;i + (1<<(j-1)) <= n;i++) {
				if (mx[i+(1<<(j-1))][j-1] >= mx[i][j-1])
					mx[i][j] = mx[i+(1<<(j-1))][j-1],
					pmx[i][j] = pmx[i+(1<<(j-1))][j-1];
				else 
					mx[i][j] = mx[i][j-1];
					pmx[i][j] = pmx[i][j-1];
			}
	}
	struct Node {
		ll v;int p;
	};
	Node get (int l,int r) {
	//	printf("%d %d\n",l,r);
		if (r > n) r = n;
		if (l < 1) l = 1;
		int k = lg[r-l+1];
		if (mx[l][k] <= mx[r-(1<<k)+1][k]) 
			return (Node){mx[r-(1<<k)+1][k],pmx[r-(1<<k)+1][k]};
		else 
			return (Node){mx[l][k],pmx[l][k]};
	}
	Node pos[N];
	int dq[N],hd,tl;
	ull cal (int L,int R) {
		for (int i = 1;i <= n;i++) pos[i].v = -inf;
		ull ans = 0;
		for (int l = 0;l+L <= n;l++) {
			Node tmp = get(l+L,l+R);
			pos[l+1] = (Node){tmp.v-a[l],tmp.p};
			//printf("get %d to %d is %lld\n",l+1,tmp.p,tmp.v-a[l]);
		}
		hd = 0,tl = -1; 
		for (int i = 1;i <= n;i++) {
			if (pos[i].v != -inf) {
				while (hd <= tl && pos[dq[tl]].v < pos[i].v) tl--;
				dq[++tl] = i;	
			}
			while (hd <= tl && pos[dq[hd]].p < i) hd++;
			ll k = pos[dq[hd]].v;
		//	printf("%d %d is %d to %d\n",L,R,i,k);
			ans ^= (1llu*k*i);
		}
		return ans;
	}
	void solve () {
		pre();
		for (int i = 1;i <= q;i++) 
			printf("%llu\n",cal(qu[i].L,qu[i].R));
	}
}
int main () {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	//freopen("query4.in","r",stdin);
	//freopen("query.out","w",stdout);
	scanf("%d",&n);
	for (int i = 1;i <= n;i++) {
		scanf("%lld",&a[i]);
		a[i] += a[i-1];
	}
	scanf("%d",&q);
	for (int i = 1;i <= q;i++) scanf("%d%d",&qu[i].L,&qu[i].R);
	if (n <= 3000) {
		bf::solve();
		return 0;
	}
	if (A::check()) {
		A::solve();
		return 0;
	}
	bf::solve();
	return 0;
}
/*
8:35 begin read
T1 simple DP or greedy?
T2 counting DP
T3 tree DP????
T4 DS?
8:41 try T1
chs min v is wrong
9:16 a new greedy but wA on 5
9:28 AC and check.exe done 100pts
then try T2
transfer the limit failed 9:50
get A
10:00 think T3
10:03 WC
code baoli£¿
10:07 maybe think T2 B?
no code T4 baoli first
10:41 done 115pts
11:07 get A  125pts
now I want to try T2 again.
11:27 got T2 baoli and A 149pts
12:06 I couldn't do counting!!!
try T3
failed
149pts AFO..... 
*/
