#include<bits/stdc++.h>
using namespace std;
long long n,m;
long long x[100001][2];
long long mi=10000000000;
long long inde;
long long sum=0;
long long maxs=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=0;i<n;i++) {
	cin>>x[i][0]>>x[i][1];
	if(x[i][0]+x[i][1]<mi){
		mi=x[i][0]+x[i][1];
		inde=i;
	}
	}
	for(int i=0;i<n;i++) if(i!=inde&&x[i][0]*2<=mi&&m>x[i][0]){
		m-=x[i][0];
		sum++;
		if(x[i][0]>maxs) {
		maxs=x[i][0];
		}
	}
	long long ne=m/mi;
	sum+=ne*2;
	m=m-mi*ne;
	if(maxs+m>=mi){
		sum+=1;
	}
	else if(x[inde][0]<=m) sum++;
	cout<<sum;
	return 0;
}
