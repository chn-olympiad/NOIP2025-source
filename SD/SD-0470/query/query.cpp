#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
//	ios::sync_with_stdio(false);
//	cin.tie(0),cout.tie(0);
	srand(time(0));
	long long x;
	while(cin>>x);
	unsigned long long ans=0;
	for(int i=0;i<5000;i++){
		for(int j=0;j<400;j++)
			ans+=(unsigned long long)(1ull*rand()<<35|rand()<<30|rand()<<15|rand());
	}
	cout<<ans<<endl;
	return 0;
}
