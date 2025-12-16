#include <iostream>
#include <cstdio>
#include <algorithm>
#define ll long long
using namespace std;
const int N=1e5+5, INF=1e9+7;
int n, x[N], y[N], p, k, xp, yp, c1, c2=-1;
ll m, ans, m1, m2;
bool flag;

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d %lld", &n, &m);
	x[0]=INF; y[0]=INF;
	for(int i=1; i<=n; i++){
		scanf("%d %d", &x[i], &y[i]);
		if(x[i]+y[i] < x[p]+y[p]) p=i;
		else if(x[i]+y[i] == x[p]+y[p] && x[i]<x[p]){ p=i; }
	}
	xp=x[p], x[p]=INF;
	yp=y[p], y[p]=INF;
	
	sort(x+1, x+n+1, less<int>());
	x[n+1]=INF; x[n+2]=INF;
	k=1;
	for(int i=1; i*2<n; i++){
		if(x[i*2-1]+x[i*2] < xp+yp){
			m -= (x[i*2-1]+x[i*2]);
			ans += 2;
			k=i*2+1;
		}
		else{
			k=i*2-1;
			break;	
		}
	}
	
	if(m >= xp+yp) flag=true;
	ans += m / (xp+yp) * 2;
	m %= (ll)(xp+yp);
	m1=m; m2=m+yp;
	if(m1>=x[k]){ m1-=x[k]; c1++; }
	if(m1>=xp) c1++;
	if(flag){
		while(x[k] < INF){
			if(m2>=x[k]){
				m2-=x[k];
				k++;
				c2++;
			}
			else break;
		}	
	}
	printf("%lld", ans+(ll)max(c1, c2));
	return 0;
}
