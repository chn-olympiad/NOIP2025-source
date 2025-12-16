#include <iostream>
#include <algorithm>
#include <cstdio>
using namespace std;
typedef long long ll;
const ll maxn = 100500;
struct node{
	ll a,b,c;
}A[maxn];
struct aver{
	double val;
	ll typ;
	bool operator <(const aver &ot)const{
		if(val == ot.val) return typ > ot.typ;
		else return val < ot.val;
	}
}V[maxn * 2];
bool vis[maxn * 2];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll n,m,i,ans = 0,minc = 1e18;
	scanf("%lld %lld",&n,&m);
	for(i = 1;i <= n;i++){
		scanf("%lld %lld",&A[i].a,&A[i].b);
		A[i].c = A[i].a + A[i].b;
		minc = min(minc,A[i].c);
		V[i] = (aver){A[i].a,1};
		V[i + n] = (aver){(double)A[i].c / (double)2,2};
	}
	sort(V + 1,V + n * 2 + 1);
	for(i = 1;i <= 2 * n;i++){
		if((double)m >= V[i].val){
			if(V[i].typ == 1){
				ans++;
				vis[i] = 1;
				m -= V[i].val;
			}else{
				ans += m / (ll)(V[i].val * 2) * 2;
				m = m % (ll)(V[i].val * 2);
			}
		}
	}
	for(i = 1;i <= 2 * n;i++){
		if(V[i].typ == 1 && vis[i]){
			if(V[i].val + m >= minc){
				ans++;
				m = m + V[i].val - minc;
			}
		}
	}
	printf("%lld",ans);
	fclose(stdin);
	fclose(stdout);
	return 0;
}
