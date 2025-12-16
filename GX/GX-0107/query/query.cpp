#include<iostream>
#include<cstdio>
#include<cstring>

using namespace std;
const int MAXN=1005;
int n,q;
int l,r;
int power;
int L[MAXN],R[MAXXN];
int a[MAXN];
int main(){
	
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	int power_max=0;
	int i;
	cin>>n;
	for( i=1;i<=n;i++){
		cin>>a[i];
	}
	cin>>q;
	for( i=1;i<=q;i++){
		cin>>L[i]>>R[i];
	}
	
	if((L[i]<=(r-l+1))&&((r-l+1)<=r[i]){
		for(int j=l;j<=r;j++)
			power+=a[l];
	}
	
	power_max=max(power,power_max);
	
	cout<<power_max;
	
	
	return 0;
}
