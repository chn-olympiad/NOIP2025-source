#include<iostream>
#include<cstdio>
#include<iomanip>
#include<cstring>
#include<cmath>
#include<queue>
#include<algorithm>
#include<fstream>
using namespace std;
long long a[100010],b,summin=1e9;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m;
	cin>>n>>m;
	for(int i=0;i<n;i++){
		cin>>a[i]>>b;
		summin=min(summin,a[i]+b);
	}sort(a,a+n);
	long long ans=m/summin;
	ans*=2;
	m%=summin;
	for(int i=0;i<n;i++){
		if(m>=a[i]){
			m-=a[i];
			ans++;
		}else{
			if(i!=n-1){
				if(a[i]+a[i+1]<summin){
					m-=a[i];
					m-=a[i+1];
					m+=summin;
					i++;
				}
			}
		}
	}cout<<ans;
	return 0;
}
