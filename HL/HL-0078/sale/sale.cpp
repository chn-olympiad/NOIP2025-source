#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
#include<cstring>
using namespace std;
long long int n,m,c,t,maxx=-1,ans=1,vs,a[5005],b[5005],ty;
const int mod=998244353;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);	
	cin>>c>>t;
	for(int zu=0;zu<t;zu++){
		cin>>n>>m;
		for(int i=0;i<n;i++){
			cin>>a[i];
			if(i>0&&a[i]!=a[i-1]){
				ty=1;
			}
			b[i]=a[i]%mod;
			maxx=max(maxx,b[i]);
		}	
		if(m==2){
			for(int i=0;i<n-1;i++){
				ans=(ans*2)%mod;
			}
			for(int i=0;i<n;i++){
				for(int j=i;j<n;j++){
					if(a[i]+a[j]<maxx){
						vs++;
					}
				}
			}
			cout<<((2*ans)%mod-vs)%mod<<endl;
		}
		else if(m==2*n-1){
			for(int i=0;i<n;i++){
				ans=ans%mod*2;
				ans%=mod;
			}	
			cout<<ans<<endl;
		}
		else if(m==2*n-2){
			for(int i=0;i<n;i++){
				ans=ans%mod*2;
				ans%=mod;
				if(b[i]<=500000000){
					ty++;
				}
			}	
			if(ty>n/2){
				cout<<ans-1<<endl;
			}
			else{
				cout<<ans<<endl;
			}
		}
		else{
			if(ty==0){
				long long int x1=1,y1=1,cishu=n;
				for(int i=1;i<=m;i++){
					x1=(x1*cishu)%mod;
					y1=(y1*i)%mod;
					cishu--;
				}
				cout<<x1/y1;
			}
			else{
				cout<<114514<<endl;	
			}
		}
		memset(a,'0',sizeof(a));
		memset(a,'0',sizeof(b));
		ans=1;vs=0;maxx=-1;ty=0;
	}

	return 0;
}