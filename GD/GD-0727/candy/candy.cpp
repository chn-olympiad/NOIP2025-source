#include<bits/stdc++.h>
using namespace std;

#define ll long long

int n;
ll m;

ll y[100086];

ll ans;

ll d[100086], x[100086];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	scanf("%d%lld", &n, &m);
	
	for(int i = 1; i <= n; i++){
		scanf("%lld%lld", &x[i], &y[i]);
		d[i] = x[i] + y[i];
//		printf("*%lld %lld %lld*\n", x[i], y[i], d[i]);
	}
	
	
//	puts("");
//	for(int i = 1; i <= n; i++){
//		printf("%lld %lld\n", x[i], d[i]);
//	}
//	puts("");
	
	sort(d+1, d+1+n);
	
	sort(x+1, x+1+n);
	
	
	ans += (m / d[1]) * 2;
	m %= d[1];
	
	for(int i = 1; i <= n; i++){
		if(m >= x[i]){
			ans++;
			m-=x[i];
		}else{
			if(i != n && x[i] + x[i+1] < d[1]){
				m+=d[1];
				m-=x[i]+x[i+1];
				i++;
			}
		}
	}
	
	
	printf("%lld", ans);
	return 0;
}
