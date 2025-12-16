#include<bits/stdc++.h>
using namespace std;
long long val[1000000],zong[1000000],n,m,k,q,ans=0,a,b;
int main(){
	freopen("candy.in","r",stdin);//4,6
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(long long i=1;i<=n;i++){
		cin>>a>>b;
		val[i]=a;
		zong[i]=a+b;
	}
	sort(zong+1,zong+1+n);
	sort(val+1,val+1+n);
	ans=m/zong[1];
	k=ans;
	ans*=2;
	m%=zong[1];	
	//cout<<ans<<endl;
	long long t=1;
	while(m>=val[t]&&t<=n){
		ans++;
		m-=val[t];
		t++;
	}
	while(val[t]+val[t+1]<zong[1]&&k>0&&t+1<=n){
		m+=zong[1]-val[t]-val[t+1];
		t+=2;
		k--;
		while(m>=val[t]&&t<=n){
			ans++;
			m-=val[t];
			t++;
		}
	}
	
	cout<<ans;
	//cout<<zong[1];
	
	return 0;
} 
