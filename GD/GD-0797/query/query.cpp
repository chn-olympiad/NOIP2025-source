#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>

#define int long long

using namespace std;

const int M=5e4+5;
unsigned long long mod=1;

int a[M],b[M];

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	for(int i=2;i<=64;i++){mod*=2;}
	
	int n;
	scanf("%lld",&n);
	
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		b[i]=b[i-1]+a[i];
	}
	
	int m;
	scanf("%lld",&m);
	
	while(m--){
		int l,r;
		scanf("%lld%lld",&l,&r);
		unsigned long long ans=0;
		
		for(int i=1;i<=n;i++){
			int ma=0;bool tmp=false;
			for(int k=l;k<=r;k++){
				for(int j=1;j<=n;j++){
					if((j+k-1)>n)break;
					if((j+k-1)<i)continue;
					if(j>i)break;
					if(!tmp){
						tmp=true;
						ma=b[j+k-1]-b[j-1];
					}
					ma=max(ma,b[j+k-1]-b[j-1]);
				}
			}
			ans=ans^((i*ma)%mod);
		}
		cout<<ans<<"\n";
	}
	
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
