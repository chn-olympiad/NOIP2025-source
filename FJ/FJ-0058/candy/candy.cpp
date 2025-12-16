#include <bits/stdc++.h>
using namespace std;
#define int long long

int n;
long long m;
int a[100002];

signed main(){
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	scanf("%lld%lld",&n,&m);
	int Min = 2e9;
	for(int i=1;i<=n;i++){
		int b;
		scanf("%lld%lld",&a[i], &b);
		b += a[i];
		Min = min(Min, b);
	}
	sort(a+1,a+n+1);
	
	long long last = m % Min;
	long long Ans = m / Min * 2;
	long long S = m / Min;
	for(int i=1;i<=n;i++){
		if(last >= a[i]){
			last -= a[i];
			Ans++;
		}
		else {
			if(i < n){
				if(a[i] + a[i+1] < Min && S > 0){
					S--;
					last += Min;
					last -= a[i] + a[i+1];
					i++;
				}
			}
		}
	}
	
	printf("%lld",Ans);
	
	return 0;
}

/*

2 10
4 1
3 3

3 15
1 7
2 3
3 1

*/
