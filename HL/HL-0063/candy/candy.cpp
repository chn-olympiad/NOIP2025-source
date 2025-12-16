#include<bits/stdc++.h>
#define ll long long 
using namespace std;


int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	ll n=0;
	ll m=0;
	long candy1[100010]={0};
	long candy2[100010]={0};
	ll sum[100010]={0};
	ll num=0;
	int flag=0;
	ll xiao=5076944270305263616;
	ll one=0;
	ll two=0;
	cin>>n>>m;
	
	for(int i=1;i<=n;i++){
		cin>>candy1[i];
		cin>>candy2[i];
		sum[i]=candy1[i]+candy2[i];
	
		if(xiao>sum[i]){
			xiao=sum[i];
			one=candy1[i];
			flag=i;
			
			
			
		}
		else if(xiao==sum[i]){
			if(candy1[i]>=one){
			xiao=sum[i];
			one=candy1[i];
			flag=i;	
				
			}
		}
		
	}
	two=candy2[flag];
	
	
	
	
	
	
	
	
	
	
	ll a=0;
	
	ll t=0;
	
	sort(candy1+1,candy1+n+1);
	
	ll k=candy1[1];
	for(int i=2;i<=n&&m>=k&&k<=(xiao/2);i++){
		m-=k;
		a++;
	
		
		
		k=candy1[i];
		
		t=i;
		
	}
	
	
	
	
	
	
	
	a+=(m/xiao)*2;
	m=m%xiao;
	
	
	
	for(int i=t;i<=n&&m>=k;i++){
		m-=k;
		a++;
		k=candy1[i];
		
	}
	
	
	
	
	
	cout<<a;
	return 0;
} 
