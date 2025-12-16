#include<bits/stdc++.h>
#include<cstdio>
using namespace std;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	int n,money;
	cin>>n>>money;
	int a[2][10001];
	int b[3][10001];
	
	int c,t,d,l=1;
	int sum=0,sum1=0;
	
	for(int i=1;i<=n;i++){
		cin>>a[1][i]>>a[2][i];
		b[1][i]=a[1][i]+a[2][i];
		b[2][i]=a[2][i];
	}
	
	
	for(int i=1;i<=n-1;i++){
		for(int k=1;k<n-i-1;k++){
			if(b[1][k]>b[1][k+1]){
				swap(b[1][k],b[1][k+1]);
			}
			
			if(b[2][k]>b[2][k+1]){
				swap(b[2][k],b[2][k+1]);
			}
			
		}
	}
	
	
	

	c=money%b[1][1]+b[1][1];
	sum=money/b[1][1]-1;
	sum=sum*2;
	while(c>=0){
			
		t=a[1][1];
		for(int i=1;i<=n;i++){
			if(a[1][i]<=t){
				t=a[1][i];
				d=i;
			}
		}
		c=c-t;
		swap(a[1][d],a[2][d]);
		sum++;
	}
		
	sum1=money/b[1][1];
	sum1=sum1*2;
	c=money%b[1][1];
	while(c>=0){
		c=c-b[2][l];
		sum1++;
		l++;
	}
	if(sum>sum1){
		cout<<sum-1;
	}
	else{
		cout<<sum1-1;
	}
	
	
	return 0;
}
	
	
