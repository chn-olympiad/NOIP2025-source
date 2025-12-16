#include <cstdio>
#define isfileio 1
#define filename "candy"
#define method 1
class fastInputHelper{
	unsigned char buf[1048577u], *cc, *bufend;
	unsigned getchar(){
		return cc == bufend && (bufend = buf + fread(cc = buf, 1llu, 1048576llu, stdin), cc == bufend) ? 0u : *cc++;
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
			return *this;
		}
}foh;
#if method == 1
#include <algorithm>
unsigned long long x[100001u];
int main(){
	unsigned long long m, ans, delta = 0llu;
	unsigned n, s, mi, mx, ms = 4294967295u;
	fih >> n >> m;
	for (unsigned i = 0u; i < n; ++i){
		fih >> x[i] >> s;
		if ((s += x[i]) < ms){
			ms = s;
			mx = x[mi = i];
		}
	}
	ans = m / ms;
	m -= ans * ms;
	x[mi] = *x;
	*x = 0llu;
//	printf("m=%llu\tans=%llu\tminx=%u\n", m, ans, mx);
	std::sort(x + 1u, x + n);
	{
		unsigned j, i = 0u;
		while (++i < n){
			if ((x[i] += x[i - 1u]) > m){
				x[i] -= x[i - 1u];
				m -= x[i - 1u];
				delta = i - 1u;
				x[i - 1u] = 0llu;
//				printf("i=%u\tm=%llu\tdelta=%llu\t\n", i, m, delta);
				break;
			}
		}
		if (i == n){
			foh << (ans << 1u) + ((mx += x[n - 1u]) > m ? n - 1u : n);
			return 0;
		}
		for (j = i; j < n && ans; i = j){
			m += ms;
//			printf("m+=ms(%u) => %llu\n", ms, m);
			while (j < n && (x[j] += x[j - 1u]) <= m){
//				printf("%llu\n", x[j] - x[j - 1u]);
				++j;
			}
			if (i + 2u > j || i + 2u == j && x[j - 1u] > ms){
//				printf("final i=%u\tm=%llu\tbreak\n", i, m);
				break;
			}
			x[j] -= x[j - 1u];
			m -= x[j - 1u];
			delta += j - i;
			x[j - 1u] = 0llu;
			--ans;
//			printf("i=%u\tm=%llu\tans=%llu\tdelta=%llu\t\n", j, m, ans, delta);
		}
		if (i < n){
			m -= ms;
			if (i + 3u > j && ans){
				if (mx + x[i] <= m){
					delta += 2llu;
//					printf("delta+=2 => %llu\n", delta);
				}
				else if(mx <= m || x[i] <= m){
					++delta;
//					printf("++delta => %llu\n", delta);
				}
			}
		}
		foh << (ans << 1u) + delta;
	}
	return 0;
}
#endif
