#include<bits/stdc++.h>
#define pc(x) putchar(x)
#define gc() getchar()
using namespace std;

using ll = long long;

inline ll read(){ll res = 0;ll flag = 1;char ch = gc();while(!isdigit(ch)){if(ch == '-'){flag = -flag;}ch = gc();}while(isdigit(ch)){res = res*10+ch-48;	ch = gc();}return res*flag;}
void write(ll x){if(x < 0){pc('-');x = -x;}if(x > 9)  {write(x/10);}pc(x%10+48);}

ll const inf = 0x3f3f3f3f3f3f3f3f;
int const maxn = 1e5+5;
struct nod{
	ll x;
	bool two;
	ll y;
	nod(){
		x = 0;
		two = 0;
	}
	nod(ll _x,bool _two,ll _y){
		x = _x;
		two = _two;
		y = _y;
	}
};

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n = read();
	ll m = read();
	ll ans = 0;
	vector<nod> v;
	for(int i = 1; i <= n; ++i){
		ll x = read(),y = read();
		v.push_back(nod(x+x,0,y));
		v.push_back((nod(x+y,1,y)));
//		if(x < 149)  write(x),pc('\n');
	}
	sort(v.begin(),v.end(),[](nod aa,nod bb){return aa.x < bb.x;});
	for(auto y : v){
//		if(y.x == 256)  continue ;
//		write((y.two ? y.x : y.x>>1));pc(' ');write(y.two);pc('\n');
		if(y.two){
			ans += (m/y.x)<<1;
			m %= y.x;
			if(y.x-y.y <= m){
				m -= y.x-y.y;
				++ans;
			}
			else{
				for(auto z : v){
					if(z.two)  break ;
					if((z.x>>1)+m >= y.x-y.y){
						ll M = m;
						M += (z.x>>1);
						M -= y.x-y.y;
						if(M > y.y){
							++ans;
							M -= y.y;
							m = M;
						}
					}
				}
			}
//			write(m);pc('\n');
//			write(y.x-y.y);pc(' ');write(m),pc('\n');
			continue ;
		}
		ll res = y.x>>1;
		if(res > m)  break ;
		++ans;
		m -= res;
//		write(m);pc('\n');
	}
	write(ans);
	return 0;
}

