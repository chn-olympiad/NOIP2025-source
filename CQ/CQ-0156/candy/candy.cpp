#include<bits/stdc++.h>
using namespace std;
#define N 100005
#define intl long long
#define For(i,a,b) for(intl i=a;i<=b;i++)
#define deo(i,a,b) for(intl i=a;i<=b;i++)
intl read() {
	intl x = 0, k = 1; char ch = getchar();
	while(!isdigit(ch)) {if(ch == '-') k = -1;ch=getchar();}
	while(isdigit(ch)) {x = (x<<3)+(x<<1)+(ch^48);ch=getchar();}
	return x*k;
}
intl n, m, sum[N], ans, s[N];
pair<intl,intl> a[N];
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n = read(), m = read();
	For(i,1,n) a[i].first = read(), a[i].second = read(), sum[i] = a[i].first + a[i].second;
	intl qwe = *min_element(sum+1,sum+n+1);
	sort(a+1,a+n+1);
	For(i,1,n) s[i] = s[i-1] + a[i].first;
	For(i,0,n) {
		if(m < s[i]) break;
		intl sum = i; m -= s[i];
		sum += m/qwe*2;
		ans = max(ans,sum);
		m += s[i];
	}
	printf("%lld\n",ans); 
	return 0;
}


