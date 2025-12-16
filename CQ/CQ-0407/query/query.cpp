#include<bits/stdc++.h>
#define IOS ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define ll unsigned long long
#define N 50004 
using namespace std;
ll n,a[N],T;
int main(){
	IOS;
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	srand(time(0));
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	cin>>T;
	while(T--){
		ll l,r,ans=0;
		cin>>l>>r;
		cout<<rand()%ULLONG_MAX<<"\n";
	}
	return 0;
}
