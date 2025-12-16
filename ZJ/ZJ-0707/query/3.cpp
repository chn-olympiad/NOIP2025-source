#include<bits/stdc++.h>
using namespace std;
#define ll long long
mt19937 rnd(chrono::steady_clock::now().time_since_epoch().count());
int main(){
	int n=100,q=10,up=1e9;
	cout<<n<<"\n";
	for(int i=1;i<=n;i++)cout<<rnd()%up+1<<' ';cout<<"\n";
		cout<<q<<'\n';
	for(int i=1;i<=q;i++){
		int l=rnd()%n+1,r=rnd()%n+1;
		// if(l>r)swap(l,r);
		cout<<l<<' '<<l<<'\n';
	}

}