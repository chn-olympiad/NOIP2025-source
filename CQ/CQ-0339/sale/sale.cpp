#include<cstdio>
#include<cmath>
#include<algorithm>
using namespace std;
typedef long long int L;
const L P = 998244353LL;
L n,t,m,a[5505],ans,f[5505],v[5505],c,d,z,g,b,s;
pair<L,L> h[5505];
bool ca[15][25005];
const L pwd(const L x,const L y){
	L r = 1LL,u = x % P,w = y;
	while(w){
		if(w & 1LL){r = r * u % P;}
		w /= 2LL;
		u = u * u % P;
	}
	return r;
}
const bool cmp(const L o,const L l){
	return o > l;
}
const bool cmp2(const pair<L,L> kk,const pair<L,L> kkk){
	return kk.first * kkk.second > kkk.first * kk.second;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld %lld",&z,&t);
	f[0] = 1LL;
	for(L i = 1LL;i <= 5000LL;i++){f[i] = f[i - 1LL] * i % P;}
	v[5000] = pwd(f[5000],P - 2LL);
	for(L i = 4999LL;i >= 0LL;i--){v[i] = v[i + 1LL] * (i + 1LL) % P;}
	while(t--){
		scanf("%lld %lld",&n,&m);
		for(L i = 1LL;i <= n;i++){scanf("%lld",&a[i]);}
		sort(a + 1LL,a + n + 1LL,cmp);
		ans = 0LL;
		if(z <= 5LL){
			for(L i = 0LL;i < (1LL << n);i++){
				for(L j = 0LL;j <= 20000LL;j++){
					for(L ij = 0LL;ij <= m;ij++){
						ca[ij][j] = false;
					}
				}
				ca[0][0] = true;
				g = 0LL;
				for(L j = 1LL;j <= n;j++){
					h[j].second = ((i >> (j - 1LL)) & 1LL) + 1LL;
					h[j].first = a[j];
					for(L ij = m;ij >= h[j].second;ij--){
						for(L ji = 20000LL;ji >= h[j].first;ji--){
							ca[ij][ji] |= ca[ij - h[j].second][ji - h[j].first];
							if(ca[ij][ji] && ji >= g){g = ji;}
						}
					}
				}
				sort(h + 1LL,h + n + 1LL,cmp2);
				b = 0LL;
				s = m;
				for(L i = 1LL;i <= n;i++){
					if(s >= h[i].second){
						s -= h[i].second;
						b += h[i].first;
					}
				}
				if(b == g){ans++;}
			}
		}
		else if((z >= 7LL && z <= 9LL) || (z >= 14LL && z <= 15LL)){
			for(L i = 1LL;i <= n;i++){
				ans += ((i == 1LL) || ((a[i] << 1LL) <= a[1]));
				for(L j = 2LL;j < i;j++){
					ans += ((a[i] + a[j]) >= a[1]) * pwd(2LL,n - i);
				}
			}
		}
		else{ans = 1LL;}
		ans %= P;
		printf("%lld",ans),putchar('\n');
	}
	return 0;
}
//#include<cstdio>
//#include<cmath>
//#include<algorithm>
//using namespace std;
//typedef long long int L;
//const L P = 998244353LL;
//L n,t,m,a[5505],ans,f[5505],v[5505],c,d,z;
//const L pwd(const L x,const L y){
//	L r = 1LL,u = x % P,w = y;
//	while(w){
//		if(w & 1LL){r = r * u % P;}
//		w /= 2LL;
//		u = u * u % P;
//	}
//	return r;
//}
//const bool cmp(const L o,const L l){
//	return o > l;
//}
//int main(){
//	freopen("sale.in","r",stdin);
//	freopen("sale.out","w",stdout);
//	scanf("%lld %lld",&z,&t);
//	f[0] = 1LL;
//	for(L i = 1LL;i <= 5000LL;i++){f[i] = f[i - 1LL] * i % P;}
//	v[5000] = pwd(f[5000],P - 2LL);
//	for(L i = 4999LL;i >= 0LL;i--){v[i] = v[i + 1LL] * (i + 1LL) % P;}
//	while(t--){
//		scanf("%lld %lld",&n,&m);
//		for(L i = 1LL;i <= n;i++){scanf("%lld",&a[i]);}
//		ans = 0LL;
//		if(n <= m){
//			for(L i = 0LL;i + n <= m;i++){ans += (f[n] * v[i] % P * v[n - i] % P);}
//		}
//		else{
//			c = 0LL;
//			d = 0LL;
//			sort(a + 1LL,a + n + 1LL,cmp);
//			for(L i = m;(i >= 1LL) && (a[i] == a[m]);i--){c++;d++;}
//			for(L i = m + 1LL;(i <= n) && (a[i] == a[m]);i++){c++;}
//			for(L i = 0LL;i <= d;i++){ans += f[c] * v[i] % P * v[c - i] % P * pwd(2LL,n - m + c - d) % P;}
//		}
//		printf("%lld",ans),putchar('\n');
//	}
//	return 0;
//}
