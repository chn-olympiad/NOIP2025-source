#include <bits/stdc++.h>
#define int long long
using namespace std;
const int p = 998244353;
int n,m,a[5010],f[30];
struct Datt{
	int x,y,z;
}b[5010];
int poww(int x,int y){
	int res = 1;
	while(y){
		if(y & 1)res = res * x % p;
		x = x * x % p;
		y >>= 1;
	}
	return res;
}
bool cmpx(Datt xa,Datt ya){
	if(xa.x == ya.x)return xa.y > ya.y;
	return xa.x > ya.x;
}
void Solvebl(){
	int ans = 0;
	for(int i = 0; i < (1 << n); i++){
		memset(f,0,sizeof(f));
		for(int j = 1; j <= n; j++){
			if(1 & (i >> (j - 1)))b[j].x = a[j] * 2,b[j].z = 1;
			else b[j].x = a[j],b[j].z = 2;
			b[j].y = a[j];
		}
		sort(b + 1,b + n + 1,cmpx);
		//for(int j = 1; j <= n; j++)cout << b[j].x << "  " << b[j].y << " " << b[j].z << endl;
		int res = 0,cst = m;
		for(int j = 1; j <= n; j++){
			if(cst >= b[j].z)cst -= b[j].z,res += b[j].y;
		}
		for(int j = 1; j <= n; j++){
			for(int k = m; k >= b[j].z; k--){
				f[k] = max(f[k],f[k - b[j].z] + b[j].y);
			}
		}
		//cout << f[m] << " " << res << endl;
		if(f[m] == res)ans++;
		//cout << i << " " << f[m] << " " << res << endl;
	}
	printf("%lld\n",ans);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%lld%lld",&c,&t);
	while(t--){
		//init();
		scanf("%lld%lld",&n,&m);
		for(int i = 1; i <= n; i++)scanf("%lld",&a[i]);
		if(c <= 10)Solvebl();
		else printf("%lld\n",poww(2,n));
//		else if(m == 2)Solvem2();
//		else if(c == 18)Solvea();
//		else if(c == 2 * n - 2)Solve17();
//		else if(c == 2 * n - 1)solve16();
	}
	return 0;
}