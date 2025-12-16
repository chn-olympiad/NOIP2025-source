#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define db double
using namespace std;
bool _0;
int T,n,m;
void xpigeon(){
	cin>>n>>m;
	for(int i=1,a;i<n;i++){
		cin>>a;
	}
	cout<<n+m<<'\n';
}
bool _1;
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);
	cin>>T;
	while(T--){
		xpigeon();
	}
	// cerr<<"时间 "<<abs(clock()*1000.0/CLOCKS_PER_SEC)<<"ms"<<'\n';
	// cerr<<"空间 "<<abs((&_1-&_0)*1.0/1024/1024)<<"MB"<<'\n';
	return 0;
}
/*
2 10
4 1
3 3 

3 15
1 7
2 3
3 1
*/
