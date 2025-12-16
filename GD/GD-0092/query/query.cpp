#include<algorithm>
#include<stdio.h>
#define ll long long
#define N 100005
#define ull unsigned long long

using namespace std;

ll rd() {
	char c=getchar(); ll x=0, y=1;
	while(!(c >= '0'&& c <= '9' || c == '-')) c=getchar();
	if(c == '-') y=-1, c=getchar();
	while(c >= '0' && c <= '9') x=x*10+c-'0', c=getchar();
	return x*y;
}
int n, q;
ll a[N], s[N];
struct ques {
	int l, r, num;
} Q[N];
int he, ta, que[N];
void out(ull x) {
	if(x/10) out(x/10);
	putchar(x%10+'0');
}
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	n=rd();
	for(int i=1; i<=n; i++) a[i]=rd(), s[i]=s[i-1]+a[i];
	q=rd();
	for(int i=1; i<=q; i++) Q[i].l=rd(), Q[i].r=rd(), Q[i].num=i;
	for(int i=1; i<=q; i++) {
		ull sum=0;
		int L=Q[i].l, R=Q[i].r;
		for(int j=1; j<=n; j++) {
			he=1, ta=0;
			ll ans=-1e18;
			for(int k=0; k<=j-L-1; k++) {
				while(he <= ta && s[k] <= s[que[ta]]) ta--;
				que[++ta]=k;
			} 
			for(int k=j; k<=n; k++) {
				while(he <= ta && k-que[he] > R) he++;
				if(k-L < j && k-L >= 0) {
					while(he <= ta && s[k-L] <= s[que[ta]]) ta--;
					que[++ta]=k-L;
				}
				if(he <= ta) ans=max(ans, s[k]-s[que[he]]);
			}
			ull num=ans;
			sum=sum^(num*j);
		}
		out(sum); printf("\n");
	}
	return 0;
}

