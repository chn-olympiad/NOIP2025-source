#include<bits/stdc++.h>
using namespace std;
//!noip@Nov29,2025:dream
int n;
int a[100001];
long long b[100001];
int m;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;++i){
		scanf("%d",&a[i]);
		b[i]=b[i-1]+a[i];
	}
	scanf("%lld",&m);
	int x,y;
	while(m--){
		scanf("%d%d",&x,&y);
		unsigned long long fin=0;
		for(int k=1;k<=n;++k){
			long long sum=-21474836470000;
			for(int i=x;i<=y;++i){
				for(int j=max(1,k-i+1);j<=min(k,n-i+1);++j){
					sum=max(sum,b[j+i-1]-b[j-1]);
				}
			}
			sum*=k;
			unsigned long long num;
			num=(unsigned long long)sum;
			fin^=num;
		}
		//printf("%lld\n",(unsigned long long)fin);
		cout<<(unsigned long long)fin<<endl;
	}
	return 0;
}
