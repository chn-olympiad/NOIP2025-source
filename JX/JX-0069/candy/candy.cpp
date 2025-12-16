#include<bits/stdc++.h>
using namespace std;
long long n,m,f[100001],s[100001],sum[100001],ans=0,sp1=0,sp2=0;
bool flag=true,flag2=true;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>f[i]>>s[i];
		sum[i]=f[i]+s[i];
	}
	sort(sum+1,sum+n+1);
	for(int i=1;i<=n;i++){
		if(f[i]+s[i]==sum[1]){    
			sp1=f[i];sp2=s[i];
			i=n+1;
		}
	}
	sort(f+1,f+n+1);
	while(m>=sum[1]){
		m=m-sum[1];
		ans+=2;
	}
	long long a=1;
	while(f[a]+f[a+1]<=sum[1]){
		m=m+sum[1]-f[a]-f[a+1];
		a=a+2;
	}
	if(sp2>sp1){
		m=m+sp2;
		ans--;
		while(m>=sum[1]){
				ans+=2;
				m-=sum[1];
		}
		if((m>=f[a])||(m>=sp1)){
			ans++;
		}
		else if(m+f[a-1]>=sum[1]){
			ans++;
		}
	}
	else if(sp1>=sp2){
		while(m>=sum[1]){
				ans+=2;
				m-=sum[1];
		}
		if((m>=f[a])||(m>=sp2)){
			ans++;
		}
		else if(m+f[a-1]>=sum[1]){
			ans++;
		}
	}
	cout<<ans;
	return 0;
}