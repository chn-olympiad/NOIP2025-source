#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;

const int N = 1e5;
int a[N + 5];
int b[N + 5];
int fir[N + 5];

int main(){
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	long long n,m;
	scanf("%lld%lld",&n,&m);
	
	long long min_p = 2e9;
	for(int i = 0;i < n;i++){
		scanf("%d%d",&a[i],&b[i]);
		if(a[i] + b[i] < min_p) min_p = a[i] + b[i];
		fir[i] = a[i];
	}
	sort(fir,fir + n);
	
	long long buymax = int(m / min_p),restP = m;
	long long ans = 0,ansmax = -1;
	for(int i = 0;i <= buymax;i++){
		ans += i * 2;
		m -= min_p * i;
		for(int j = 0;j < n;j++){
			if(m >= fir[j]){
				m -= fir[j];
				ans++;
			}
		}
		if(ans > ansmax) ansmax = ans;
		ans = 0;
		m = restP;
	}
	
	printf("%lld",ansmax);
	
	return 0;
}