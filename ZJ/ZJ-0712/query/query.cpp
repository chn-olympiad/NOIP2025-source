#include <bits/stdc++.h>
#define int long long
using namespace std;
typedef unsigned long long ull;
int a[50010],s[50010],n,q,mx;
ull ans[1030];
int csum(int x,int y){
	return s[y] - s[x - 1];
}
struct Datt{
	int l,r;
}que[1050];
deque<Datt> dq;
void Solvesp(){
	for(int nowi = 1; nowi <= q; nowi++){
		while(!dq.empty())dq.pop_back();
		for(int i = 1; i <= n; i++){
			if(i + que[nowi].r - 1 <= n){
				while(!dq.empty() && dq.back().l < csum(i,i + que[nowi].r - 1))dq.pop_back();
				dq.push_back({csum(i,i + que[nowi].r - 1),i + que[nowi].r - 1});
			}
			while(!dq.empty() && dq.front().r < i)dq.pop_front();
			ans[nowi] ^= dq.front().l * i;
		}
		//cout << nowi << " ";
		printf("%llu\n",ans[nowi]);
	}
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i = 1; i <= n; i++){
		scanf("%lld",&a[i]);
		s[i] = s[i - 1] + a[i];
	}
	scanf("%lld",&q);
	for(int i = 1; i <= q; i++){
		scanf("%lld%lld",&que[i].l,&que[i].r);
		mx = max(mx,que[i].r - que[i].l + 1);
	}
	if(mx == 1){
		Solvesp();
		return 0;
	}
	//cout << n << " " << mx;
	int f[n + 10][mx + 10];
	memset(f,-0x3f3f3f3f,sizeof(f));
	for(int i = 1; i <= n; i++){
		f[i][0] = 0;
		for(int j = i + 1; j <= n && j <= mx + i; j++){
			f[i][j - i] = max(f[i][j - i - 1],csum(i + 1,j));
			//cout << i << " " << j << " " << f[]
		}
	}
	for(int nowi = 1; nowi <= q; nowi++){
		int res = -1000000000000000000;
		for(int i = 1; i <= n; i++){
			res = -1000000000000000000;
			for(int L = max((int)1,i - que[nowi].r + 1); L <= i && max(i,L + que[nowi].l - 1) <= n; L++){
				int Rl = max(i,L + que[nowi].l - 1);
				int Rr = L + que[nowi].r - 1;
				Rr = min(Rr,n);
				res = max(res,(int)csum(L,Rl) + (int)f[Rl][Rr - Rl]);
				//cout << "*" << i << " " << L << " " << Rl << " " << Rr << " " << (int)csum(L,Rl) << " " << (int)f[Rl][Rr - Rl] << endl;
			}
			ans[nowi] ^= res * i;
			//cout << nowi << " " << i << " " << res << endl;
		}
		printf("%llu\n",ans[nowi]);
	}
	return 0;
}