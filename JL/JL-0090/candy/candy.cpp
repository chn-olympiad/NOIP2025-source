#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	cin >> n >> m;
	int a[n];
	int min2=2147483647,c;
	for(int i=0;i<n;i++){
		cin >> a[i] >> c;
		if(a[i]+ c < min2){
			min2 = a[i]+c;
		}
	}
	int xb=0;
	for(int i=0;i<n;i++){
		if (a[i]<min2){
			a[xb]=a[i];
			xb++;
		}
	}

	sort(a,a+xb);
	long long num=0;
	for(int i=1;i<=xb-1;i+=2){
		if(a[i-1]+a[i]<=min2 && m>=a[i-1]+a[i]){
			m=m-a[i-1]-a[i];
			num+=2;
		}else{break;}
	}
	long long num1 = num + 2 * (m/min2);
	if((xb-1)%2==0 && a[xb-1]<=m){
		m=m-a[xb-1];
		num++;
	}
	long long num2 = num + 2 * (m/min2);
	cout << max(num1,num2) << endl;
	return 0;
}
