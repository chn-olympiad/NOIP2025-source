#include<iostream>
using namespace std;
const int N=5e4+10;
const unsigned long long MOD=18446744073709551616;
int a[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	int ans=0;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			ans+=a[i];
			ans%=MOD;
		}
	}
	cout<<ans;
}
