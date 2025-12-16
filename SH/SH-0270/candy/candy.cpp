#include<bits/stdc++.h>
using namespace std;
long long a[100005],b[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,p,ans=0,k=2000000005;
	cin>>n>>p;
	long long x,y,l,m;
	for(long long i=0;i<n;i++){
		cin>>x>>y;
		a[i]=x;
		b[i]=y;
		if(k>x+y){
			k=x+y;
			l=x;
			m=y;
		}
	} 
	sort(a,a+n);
	for(long long j=0;j<n;j++){
		long long i=a[j];
		if(2*i<=k){
			p-=i;
			ans++;
		}
		else{
			while(p>=0){
				p-=l;
				ans++;
				if(p<0){
					if(p+a[j-1]-m>=0)ans++;
					break;
				}
				p-=m;
				ans++;
			}
		}
		if(p<0)break;
	}
	cout<<ans-1;
	return 0;
} 
