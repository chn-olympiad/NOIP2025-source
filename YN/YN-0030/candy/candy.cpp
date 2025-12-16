#include<bits/stdc++.h>
using namespace std;
const int maxn = 1e5 + 90;
long long n,m,a[maxn][5],cnt = 0;
bool falg = false;

int main(){
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld %lld",&n,&m);
	for(int i = 1;i <= n;i++){
		for(int j = 1;j <= 2;j++){
			scanf("%lld",&a[i][j]);
		}
		if(a[i][1] != a[i][2]){
			falg = true;
		}
	}
	int maxx = 1000000000,y;
	for(int i = 1;i <= n;i++){
		if(a[i][1] < maxx){
			maxx = a[i][1];
			y = i;
		}
		if(a[i][1] == maxx){
			if(a[y][2] > a[i][2]){
			    y = i;	
			}
		}
	}
	if(falg == false){
		cnt = m / a[y][1];
	}else{
		if(m%(a[y][1]+a[y][2]) == 0){
		  cnt =  m/(a[y][1]+a[y][2])* 2;
		}else{
			cnt = m/(a[y][1]+a[y][2]) * 2 + 4;
		}
	}
	printf("%lld",cnt);
	
	return 0;
}
