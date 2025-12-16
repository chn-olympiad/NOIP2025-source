#include <bits/stdc++.h>
#define int long long
#define FAST ios::sync_with_stdio(0);cin.tie(0);cout.tie(0)
using namespace std;
/*
by qqqaaazzz

当且仅当最后我错过了一个大小为 2 的物品，才有可能导致我算错？

为啥感觉不是很对

正在比较文件 sale11.ans 和 MY.OUT
FC: 找不到差异
*/
int n,m;
int a[5010];
const int p = 998244353;
signed zu[5010][5010];
int S[5010];

pair<int,int> my[5010];
int mi[5010];

void solve(){
	cin >> n >> m;
	for (int i=1;i<=n;i++) cin >> a[i],a[i] *= 2;
	sort(a+1,a+n+1);
	for (int i=1;i<=n;i++){
		my[i] = {a[i],i};
	}
	int qaq = 1;
	for (int i=1;i<=n;i++) qaq = (qaq*2)%p;
	
	for (int C=1;C<=n;C++){
		//作为 w=2 并且错过的价值最大的物品
		//性价比比我大的物品 w 之和是 m-1
		int L = a[C]/2;
		pair<int,int> oo = {L,C};
		
		S[n+1] = 0;
		for (int i=n;i>=1;i--) S[i] = (S[i+1]+(my[i]>oo&&i!=C))%p;
		int lst = n;
		
		for (int A=1;A<=n;A++){
			//作为 w=1 并且拿上的次小的物品 
			//先拿了 A，然后就拿不上 C 了，后来可能拿一个未知的 B？
			if(A!=C&& a[A]>L && a[A]<2*L ){
				//让性价比比 L 大的东西 w 之和是 m-2
				//有一些东西可以是 1 可以是 2
				//有一些东西可以是 1 可以是 0 
				int CNT = 0,NEED = 0;
				
				NEED = n-C-(A>C);
				CNT = S[A+1];
				
				if(NEED<=m-2&&m-2-NEED<=CNT){
					int fa = zu[CNT][m-2-NEED];
					while(a[lst]+a[A]>=a[C]) --lst;
					fa = (fa*mi[lst])%p;
					qaq = (qaq-fa+p)%p;
				}
			}
		}
	}
	cout << qaq << "\n";
}
/*
0 1
14 14
1 3 5 4 2 3 5 4 5 1 6 4 5 3

*/

signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	FAST;
	for (int i=0;i<=5000;i++){
		zu[i][0] = zu[i][i] = 1;
		for (int j=1;j<i;j++){
			zu[i][j] = (zu[i-1][j]+zu[i-1][j-1])%p;
		}
	}
	mi[0] = 1;
	for (int i=1;i<=5000;i++) mi[i] = (mi[i-1]*2)%p;
	int c,t;
	cin >> c >> t;
	while(t--) solve();
	return 0;
}


