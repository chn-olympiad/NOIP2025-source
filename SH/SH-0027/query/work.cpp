#include<bits/stdc++.h>

using namespace std;


int cnt;
mt19937 rng(4649);
inline bool Test(){
	ofstream inf("query.in");
	int n=10,q=3,v=10;
	vector<int> a(n+1,0);
	for(int i=1;i<=n;i++) a[i]=rng()%v;
	for(int i=1;i<=n;i++) if(rng()&1) a[i]=-a[i];

	inf<<n<<endl;
	for(int i=1;i<=n;i++) inf<<a[i]<<' ';inf<<endl;
	inf<<q<<endl;
	for(int i=1;i<=q;i++){
		int l=rng()%n+1,r=rng()%n+1;
		if(l>r) swap(l,r);
		inf<<l<<' '<<r<<endl;
	}
	inf.flush();
	inf.close();
	cerr<<"Test Case #"<<++cnt<<' '<<a[1]<<endl;

	system("./query");
	system("./brute");

	return !system("diff -Zb query.out query.ans");
}

signed main(){
	while(Test()) ;

	return 0;
}