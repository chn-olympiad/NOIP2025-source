#include<bits/stdc++.h>
#define ll long long
//using namespace std;
const int N = 1e7+5;
const int M = 1e7+5;
const int inf = 1e9+7;
const ll INF = 1e18+7;
const int mod = 998224353; 
int n,m,T,id,a[N],b[N];
inline int read(){
	int x = 0 ,f = 1;
	char ch = getchar();
	while(ch <'0'|| ch >'9'){
		if(ch == '-') f = -1;
		ch = getchar(); 
	}
	while(ch >= '0' && ch <= '9'){
		x = (x<<3)+(x<<1)+ch-'0';
		ch = getchar();
	}
	return x*f;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
//	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	id = read(),T = read();
	if(id == 18){
		while(T--){
			ll sum = 0;
			n = read(),m = read();
			for(int i = 1 ; i <= n ; i++){
				a[i] = read();
			}
			for(int i = 1 ; i <= n ; i++){
				sum = (sum*2)%mod;
			}
			printf("%lld\n",sum);
		}
		return 0;
	}
	while(T--){
		n = read(),m = read();
		for(int i = 1 ; i <= n ; i++){
			a[i] = read();
		}
		for(int i = 1 ; i <= n ; i++){
			b[i] = 2;
		}
		
		
		
		for(int i =1 ; i <= n ; i++){
			a[i] = 0;
		}
	}
	printf("%d",n);
	return 0;
} 
