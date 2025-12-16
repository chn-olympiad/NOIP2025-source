#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
using namespace std;
long long int n,m,sum=10000000000,ans,xx,yy;
long long int y[100005],x[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n>>m;
	for(int i=0;i<n;i++){
		cin>>x[i]>>y[i];
		sum=min(sum,x[i]+y[i]); 
	}
	for(int i=0;i<n;i++){
		if(x[i]<=sum/2){
			m-=x[i];
			ans++;
		}
		if(x[i]+y[i]==sum&&xx<x[i]){
			xx=x[i];
			yy=y[i];
		}
	}
	if(xx>yy){
		swap(xx,yy);
	}
	while(1){
		m-=xx;
		ans++;
		if(m<yy){
			break;
		} 
		m-=yy;
		ans++;
		if(m<xx){
			break;
		} 
	}
	cout<<ans;
	return 0;
}
