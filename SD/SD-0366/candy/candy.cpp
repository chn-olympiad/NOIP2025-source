#include<bits/stdc++.h>
using namespace std;
#define int long long
long long a[1000001],b[1000001],c[1000001];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m;
	cin>>n>>m;
	int m2=m;
	int minn=0x3f3f3f3f3f3f3f3f;
	int w=0,w1=0;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		if(a[i]+b[i]<minn){
			minn=a[i]+b[i];
			w=a[i];
			w1=b[i];
		}
	}
	int ans=m/minn;
	ans*=2;
	m%=minn;
	sort(a+1,a+n+1);
	int q=0;
	int u=0;
	for(int i=1;i<=n;i++){
		if(i==n){
			continue;
		}
		if(m>=a[i]){
			m-=a[i];
			ans++;
		}
		else if(w1+w>a[i]+a[i+1]){
			m=m+w1+w-a[i]-a[i+1];
			i++;
		}
		else{
			
			if(u%2==0){
				if(w1-a[i]>0){
					m=m+w1-a[i];
					u++;
				}
				else{
					break;
				}
			}
			else{
				if(w-a[i]>0){
					m=m+w-a[i];
					u++;
				}
				else{
					break;
				}
			}
		}
	}
	cout<<ans;
} 

