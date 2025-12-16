#include <cstdio>
#define isfileio 1
#define filename "sale"
#define method 1
#define modnumu 998244353u
#define modnumllu 998244353llu
class fastInputHelper{
	unsigned char buf[1048577u], *cc, *bufend;
	unsigned getchar(){
		return cc == bufend && (bufend = buf + fread(cc = buf, 1llu, 1048576llu, stdin), cc == bufend) ? 10u : *cc++;
	}
	public:
		fastInputHelper(): cc(buf), bufend(buf){
#			if isfileio
			freopen(filename ".in", "r", stdin);
#			endif
		}
#		if isfileio
		~fastInputHelper(){
			fclose(stdin);
		}
#		endif
		template<typename T>
		fastInputHelper &operator>>(T &x){
			unsigned c = getchar();
			x = 0u;
			while (~c & 16u){
				c = getchar();
			}
			while (c & 16u){
				x = x * 10u + (c & 15u);
				c = getchar();
			}
			return *this;
		}
		void readUntilEndl(){
			while (getchar() ^ 10u);
		}
}fih;
class fastOutputHelper{
	unsigned char buf[1048577u], *cc;
	const unsigned char *bufend;
	void putchar(unsigned char x){
		*cc++ = x;
		if (cc == bufend){
			fwrite(cc = buf, 1llu, 1048576llu, stdout);
		}
	}
	template<typename T>
	void digit_writer(T x){
		if (x){
			digit_writer(x / 10u);
			putchar(x % 10u | 48u);
		}
	}
	public:
		fastOutputHelper(): cc(buf), bufend(buf + 1048576llu){
#			if isfileio
			freopen(filename ".out", "w", stdout);
#			endif
		}
		~fastOutputHelper(){
			fwrite(buf, 1llu, cc - buf, stdout);
#			if isfileio
			fclose(stdout);
#			endif
		}
		template<typename T>
		fastOutputHelper &operator<<(T x){
			if (x){
				digit_writer(x / 10u);
				putchar(x % 10u | 48u);
			}
			else{
				putchar(48u);
			}
			putchar(10u);
			return *this;
		}
}foh;
#if method == 1
#include <algorithm>
#include <functional>
unsigned a[5001u], pow2[5001u], Ce4Shi4Dian3Bian1Hao4, t, n, m;
unsigned greater_bound(unsigned limit){
	unsigned l = 0u, r = n;
	while (l < r){
		unsigned mid = l + r >> 1u;
		if (a[mid] > limit){
			l = mid + 1u;
		}
		else{
			r = mid;
		}
	}
	return l;
}
int main(){
	fih >> Ce4Shi4Dian3Bian1Hao4 >> t;
	*pow2 = 1u;
	for (unsigned i = 1u; i < 5001u; ++i){
		pow2[i] = pow2[i - 1u] << 1u;
		if (pow2[i] >= modnumu){
			pow2[i] -= modnumu;
		}
	}
	if (Ce4Shi4Dian3Bian1Hao4 == 18u){
		while (t--){
			(fih >> n >> m).readUntilEndl();
			foh << pow2[n];
		}
		return 0;
	}
	while (t--){
		fih >> n >> m;
		if (m + 1u == n << 1u){
			fih.readUntilEndl();
			foh << pow2[n];
			continue;
		}
		if (m + 2u == n << 1u){
			unsigned ans = pow2[n], min1 = 2147483647u, min2 = 4294967295u;
			while (n--){
				fih >> m;
				if (m < min1){
					min2 = min1;
					min1 = m;
				}
				else if(m < min2){
					min2 = m;
				}
			}
			foh << (min1 << 1u > min2 && min1 ^ min2 ? ans ? ans - 1u : modnumu - 1u : ans);
			continue;
		}
		#if 1
		for (unsigned i = 0u; i < n; ++i){
			fih >> a[i];
		}
		std::sort(a, a + n, std::greater<unsigned>());
		if (m == 2u){
			unsigned ans = 0u;
			for (unsigned j = greater_bound(*a >> 1u), i = j - 1u; i && j < n; ++j){
				while (a[i] + a[j] < *a){
					--i;
				}
				ans += pow2[n - (j + 1u)] * (j - i - 1llu) % modnumllu;
				if (ans >= modnumu){
					ans -= modnumu;
				}
			}
			foh << (pow2[n] < ans ? pow2[n] + modnumu - ans : pow2[n] - ans);
		}
		#endif
	}
	return 0;
}
#endif
