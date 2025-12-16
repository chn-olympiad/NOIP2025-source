#include<bits/stdc++.h>
using namespace std;
#define ll long long
mt19937 rnd(chrono::steady_clock::now().time_since_epoch().count());
int main(){
	int T=5;
	cout<<T<<"\n";
	while(T--){
		int n=5000,m=800,mid=750;
		cout<<n<<' '<<m<<"\n";
		for(int i=2;i<=mid;i++)cout<<i-1<<' ';
		for(int i=mid+1;i<=n;i++)cout<<mid<<' ';cout<<"\n";
	}

}