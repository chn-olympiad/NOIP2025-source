#include<iostream>
#include<cstdio>
#include<queue>
#include<cmath>
#include<algorithm> 
#define N 50010
#define INF 11451419198100000
#define MOD 114514
#define PLL pair<long long,long long>
using namespace std;
long long n,a[N],q;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;++i){
		cin>>a[i];
		a[i]+=a[i-1];
	}
	cin>>q;
	while(q--){
		long long l,r,ans=0;
		cin>>l>>r;
		for(int i=1;i<=n;++i){
			long long maxx=-INF;
			for(int k=l;k<=r;++k){
				for(int j=max(1,i-k+1);j<=i&&j+k-1<=n;++j){
					maxx=max(maxx,a[j+k-1]-a[j-1]);
				}
			}
			ans^=i*maxx;
		}
		cout<<(unsigned long long)ans<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4

*/

