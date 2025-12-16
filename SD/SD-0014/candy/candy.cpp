#include<iostream>
#include<algorithm>
using namespace std;
int n,a[100010],sr,mn=2.1e9;
long long m,s,d;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>sr;
		mn=min(mn,a[i]+sr);
	}
	sort(a+1,a+n+1);
	d=m/mn*2;
	for(int i=1;i<=n;i++){
		s+=a[i];
		if(m>=s)
			d=max(d,i+(m-s)/mn*2);
	}
	cout<<d;
	return 0;
}
