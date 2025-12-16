#include <cstdio>
#define isfileio 1
#define filename "query"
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
unsigned long long a[50001u];
unsigned n, q, l;
int main(){
	fih >> n >> *a;
	for (unsigned i = 1u; i < n; ++i){
		fih >> a[i];
		a[i] += a[i - 1u];
	}
	fih >> q;
	while (q--){
		fih >> l >> l;
	}
	return 0;
}
#endif
