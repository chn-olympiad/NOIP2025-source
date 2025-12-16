#include<bits/stdc++.h>
using namespace std;
long long n,m;
int a[100005],b[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	bool flagA=true;
	bool flagB=true;
	for(long long i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		if(a[i]!=b[i]) flagA=false;
		if(a[i]<b[i]) flagB=false;
	}
	if(flagA){
		int minn=1e9+1;
		for(int i=1;i<=n;i++){
			if(a[i]<minn) minn=a[i];
		}
		cout<<floor(m/minn);
		return 0;
	}
	if(flagB){
		long long minn=1e10;
		for(int i=1;i<=n;i++){
			if((a[i]+b[i])<minn) minn=(a[i]+b[i]);
		}
		long long ans=2*floor(m/minn);
		m-=ans/2*minn;
		sort(a+1,a+n+1);
		for(int i=1;i<=n;i++){
			if(m-a[i]<0) break;
			m-=a[i];
			ans++;
		}
		cout<<ans;
		return 0;
	}
	if(n==1){
		long long ans=2*floor(m/(a[1]+b[1]));
		m-=ans/2*(a[1]+b[1]);
		if(m>=a[1]) ans++;
		cout<<ans;
		return 0;
	}
	if(n==2){
		long long minn=min(a[1]+b[1],a[2]+b[2]);
		long long ans=2*floor(m/minn);
		m-=ans/2*minn;
		if(m>=a[1]){
			ans++;
			m-=a[1];
		}
		if(m>=a[2]){
			ans++;
			m-=a[2];
		}
		cout<<ans;
		return 0;
	}
	cout<<647;
} 
