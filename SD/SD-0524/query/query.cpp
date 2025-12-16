#include<iostream>
#include<cmath>
using namespace std;
long long n,a[10001],q,l,r,maxx[100001];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cin>>q;
	long long inff=pow(2,32);
	while(q--){
		cin>>l>>r;
		if(l==r){
			for(int i=1;i<=n;i++){
				if(i+l-1<=n){
					long long sum=0;
					for(int st=i;st<=i+l-1;st++){
						sum+=a[st];
					}
					for(int st=i;st<=i+l-1;st++){
						maxx[i]=max(maxx[i],sum);
					}
				}
			}
			
		}long long ans=0;
			for(int i=1;i<=n;i++){
				long long k=i*maxx[i];
			ans+=k;
			}
		cout<<ans<<endl;
	}
	return 0;
} 
/*
4
2 4 5 1
 3
1 2
3 4
1 4
*/

