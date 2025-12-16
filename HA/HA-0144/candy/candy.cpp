#include<bits/stdc++.h>
using namespace std;
struct can {
	long long a;
	long long b;
	long long c;
};
can arr[100005];
bool pd(can a,can b) {
	return a.c<b.c;
}
bool pd1(can a,can b) {
	return a.a<b.a ;
}
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long ans=0,m,va;
	cin>>n>>m;
	va=m;
	for(int i=1; i<=n; i++) {
		cin>>arr[i].a>>arr[i].b;
		arr[i].c=arr[i].a+arr[i].b;
	}
	sort(arr+1,arr+1+n,pd);
	/*for(int i=1;i<=n;i++){
		cout<<arr[i].a<<" "<<arr[i].b<<endl;
	}*/
	long long ans1=(m/arr[1].c)*2;
	va-=(ans1/2)*arr[1].c;
	//cout<<ans<<" "<<va<<endl;
	sort(arr+1,arr+1+n,pd1);
	for(int i=1; i<=n; i++) {
		if(m-arr[i].a>=0) {
			ans++;
			m-=arr[i].a;
		}
		if(va-arr[i].a>=0) {
			ans1++;
			va-=arr[i].a;
		}
	}
	ans=max(ans1,ans);
	cout<<ans<<endl;
	return 0;
}
