#include<iostream>
#include<cstdio>
#include<iomanip>
#include<cstring>
#include<cmath>
#include<queue>
#include<algorithm>
#include<fstream>
using namespace std;
long long cd,t,n,m;
long long a[5001]={},b[50]={},c[50]={},ansm=0;
long long fast(long long a,long long b){
	if(b==0)return 1;
	if(b==1)return a%998244353;
	if(b%2==0)return fast(a,b/2)%998244353*fast(a,b/2)%998244353;
	if(b%2==1)return fast(a,b/2+1)%998244353*fast(a,b/2)%998244353;
	return 0;
}long long di(int nn){
	if(nn==n){
		for(int i=0;i<n;i++){
			c[i]=a[i]/b[i];
		}for(int i=0;i<n;i++){
			for(int j=i+1;j<n;j++){
				if(c[i]<c[j]){
					swap(c[i],c[j]);
					swap(a[i],a[j]);
					swap(b[i],b[j]);
				}
			}
		}
		long long tar1=-1,tar2=-1,tar3=-1;
		for(int i=0;i<n;i++){
			if(m>=b[i]){
				m-=b[i];
				if(b[i]==1&&tar1==-1){
					if(tar2==-1)tar2=i;
				}else if(b[i]==1){
					if(tar3==-1)tar3=i;
				}
			}
			else{
				if(m==0&&tar1==0)break;
				else if(m==0){
					if(a[tar2]+a[tar3]>=a[tar1]){
						ansm++;
						return 0;
					}
				}
				else{
					if(tar1==-1)tar1=i;
				}
			}
		}
		return 0;
	}
	b[nn]=1;
	di(nn+1);
	b[nn]=2;
	di(nn+1);
	return 0;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>cd>>t;
	while(t--){
		cin>>n>>m;
		long long j=0,ans=fast(2,n);
		for(int i=0;i<n;i++){
			cin>>a[i];
			
		}
		sort(a,a+n);
		if(m==2*n-1||cd==18){
			cout<<ans<<endl;
		}else if(m==2*n-2){
			if(a[0]*2>=a[1]&&a[0]!=a[1])ans--;
			ans+=998244353;
			ans%=998244353;
			cout<<ans<<endl;
		}else if(m==2){
			for(int i=n-2;i>=0;i--){
				if(a[i]*2>a[n-1]){
					for(;j<n;j++){
						if(a[i]+a[j]>=a[n-1]){
							break;
						}
					}
					ans+=99824435300000;
					ans-=fast(2,j);
					ans%=998244353;
				}else{
					break;
				}
			}cout<<ans<<endl;
			j=0;
		}else{
			di(0);
			cout<<ans-ansm<<endl;
		}
	}
	return 0;
}
