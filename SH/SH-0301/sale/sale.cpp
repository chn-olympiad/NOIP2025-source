#include<bits/stdc++.h>
using namespace std;
bool cpp(int a1,int a2){
	return a1>a2;
}
long long s[5003][2503]={};
long long func(int n,int i){
	if(i>n/2){
		i=n-i;
	}
	if(s[n][i]){
		return s[n][i];
	}
	if(i==0){
		s[n][0]=1;
		return s[n][i];
	}
	s[n][i]=(func(n,i-1)*(n-i+1)/i)%998244353;
	return s[n][i];
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int ii=0;ii<t;ii+=1){
		int n,m,a[5003]={},f=1,ff=1;
		cin>>n>>m;
		for(int i=0;i<n;i+=1){
			cin>>a[i];
			if(a[i]<=500000000){
				ff=0;
			}
			if(i==0||!f){
				continue;
			}
			if(a[i]!=a[i-1]){
				f=0;
			}
		}
		if(f){
			long long ans=1;
			for(int i=0;i<n;i+=1){
				ans=ans*2%998244353;
			}
			cout<<ans<<"\n";
			continue;
		}
		sort(a,a+n,cpp);
		if(ff){
			long long ans=0;
			for(int i=0;i<=n;i+=1){
				if(i>=m||(m-i)%2==0){
					ans=(ans+func(n,i))%998244353;
				}
				else{
					int nn=0;
					for(int j=i;j<n;j+=1){
						if(a[j]<a[i]){
							break;
						}
						nn+=1;
					}
					ans=(ans+nn)%998244353;
				}
			}
			cout<<ans<<"\n";
			continue;
		}
		if(m==2){
			long long ans=1,flag;
			for(int i=1;i<n;i+=1){
				ans=ans*2%998244353;
			}
			for(int i=1;i<n;i+=1){
				if(a[i]<a[0]){
					flag=i;
					break;
				}
				long long anss=1;
				for(int j=i+1;j<n;j+=1){
					anss=anss*2%998244353;
				}
				ans=(ans+anss)%998244353;
			}
			int ahalf;
			for(int i=flag;i<n;i+=1){
				if(a[i]*2<a[0]){
					ahalf=i;
					break;
				}
			}
			long long ssum=1;
			for(int i=ahalf;i<n;i+=1){
				ssum=ssum*2%998244353;
			}
			long long nnum=1;
			for(int i=flag;i<ahalf;i+=1){
				nnum=nnum*2%998244353;
				for(int j=ahalf;j<n;j+=1){
					if(a[i]+a[j]<a[0]){
						break;
					}
					int nn=1;
					for(int k=j+1;k<n;k+=1){
						nn=nn*2%998244353;
					}
					ans=(ans+nn)%998244353;
				}
			}
			ans=(ans+(nnum-ahalf+998244353+1)*ssum)%998244353;
			cout<<ans<<"\n";
			continue;
		}
		
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
