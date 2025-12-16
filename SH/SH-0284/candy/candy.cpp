#include <bits/stdc++.h>
using namespace std;
long long n,m;
struct Candy{
	long long a,b,t;
}c[200005];
bool cmp(Candy a,Candy b){
	if(a.t != b.t)
		return a.t < b.t;
}
bool pmc(Candy a,Candy b){
	return a.a < b.a;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin >> n >> m;
	long long mm = m;
	
	for(int i = 1;i <= n;i++){
		int a,b;
		cin >> a >> b;
		c[i] = (Candy){a,b,a+b};
	}
	sort(c + 1,c + n + 1,cmp);
	double p = c[1].t,pd = c[1].t/2.0;
	sort(c + 1,c + n + 1,pmc);
	
	long long ans = 0;
	for(int i = 1;i <= n;i++){
		if(c[i].a <= pd){
			ans ++;
			m -=  c[i].a;
		}
	}
	ans += (double)(m  / p) * 2;
	
	long long sum = 0;
	for(int i = 1;i <= n;i++){
		if(c[i].a < pd){
			sum ++;
			mm -=  c[i].a;
		}
	}
	sum += (double)(mm / p) * 2 ;
	
	
	cout << max(sum,ans);	
	
	return 0;
}
