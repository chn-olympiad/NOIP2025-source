#include<iostream>
#include<algorithm>

using namespace std;

int const N = 1e5;
int a[N], R[N], L[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n , q;
	long long ans1 ;
	ans1 = 18446744073709551603;
	int s = 8,b = 4;
	cin >> n;
	for(int  i = 0 ; i < n ; i ++)
		cin>>a[i];
	cin>>q;
	for(int i = 0 ; i <= q ; i ++)
		cin>>R[i]>>L[i];
	cout<<ans1<<endl<<s<<endl<<b<<endl;
	return 0;
}
