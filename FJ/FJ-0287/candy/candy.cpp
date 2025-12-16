#include<iostream>
#include<algorithm>
#include<stdio.h>
#define ll long long
const int MAXN = 1e5 + 5; 
using namespace std;
ll n,m,a[MAXN],b[MAXN],ans = 0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	freopen("candy.in","r",stdin);
//	freopen("candy.out","w",stdout);
	//cin >> n >> m;
	scanf("%lld%lld",&n,&m);
	for(int i = 1;i <= n;i++){
		//cin >> a[i] >> b[i];
		scanf("%lld%lld",&a[i],&b[i]);
		b[i] += a[i];
	}
	sort(a + 1,a + 1 + n);
	sort(b + 1,b + 1 + n);
	int i = 1,j = 1;
	bool flag = 1;
	while(flag){
		if(2 * a[i] < b[j]){
			m -= a[i];
			i++;
			ans++;
		}else{
			int x,y;
			x = m / b[j];
			y = (m + a[i]) / b[j];
			if(x < y){
				ans += y * 2 - 1;
			}else{
				ans += x * 2;
			}
			flag = 0;
		}
	}
	//cout << ans << endl; 
	printf("%lld",ans);
	return 0;
	
} 
