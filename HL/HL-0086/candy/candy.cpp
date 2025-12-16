#include <bits/stdc++.h>
using namespace std;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m,d=0;
	cin>>n>>m;
	int minh=2000000000,minx=1000000000,minxde;
	long long sum=0;
	long long x[10005],y[10005];
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(x[i]+y[i]<minh){
			minh=x[i]+y[i];
			minx=x[i];
			minxde=i;
		}
		if(x[i]+y[i]==minh){
			if(x[i]<minx){
				minx=x[i];
				minxde=i;
			}
		}
	}
	x[minxde]+=1000000000;
	for(int i=1;i<n;i++){
		if(x[i]<=(minh/2)){
			m=m-x[i];
			sum++;
			swap(x[i],y[i]);
		}
	}
	x[minxde]-=1000000000;
	d=m/minh;
	m=m-d*minh;
	sum+=d*2;
	sort(x+1,x+n+1);
	int j=1;
	while(m){
		m=m-x[j];
		if(m>=0){
			sum++;
			j++;
		}
		else{
			break;
		}
	}
	cout<<sum;
	return 0;	
}