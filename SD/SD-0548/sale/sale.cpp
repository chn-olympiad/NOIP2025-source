#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
unsigned long long ans,num[5010],sum1,sum2;
priority_queue<int>q2,q3;
int n,m,a[5010],c,T;

void j(int x){
	unsigned long long sum=1;
	for(int i=2;i<=x;i++){
		sum*=i;
	}
	num[x]=sum;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	for(int i=1;i<=100;i++){
		j(i);
	} 
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		ans=0;
		for(int i=1;i<=n/2;i++){
			ans+=num[n]/num[i]/num[n-i];
		}
		cout<<ans*2<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

