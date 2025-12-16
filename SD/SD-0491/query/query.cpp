#include<iostream>
#include<cstdio>
//#define debug
using namespace std;
const unsigned long long p=(1<<64)-1;
const int N=5e4+1e1;
int n,a[N],q,l,r;

int main(){
	std::ios::sync_with_stdio(false);
	#ifndef debug
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	#endif
	#ifdef debug
	freopen("query4.in","r",stdin);
	freopen("query4.out","w",stdout);
	#endif
	cin>>n;
	for(int i=1;i<=n;++i){
		cin>>a[i];
	}
	cin>>q;
	unsigned long long ans;
	while(q--){
		cin>>l>>r;
		ans=a[l]%p;
		for(int i=2;i<=n;++i){
			ans=(ans^(a[l]%p*i%p));
		}
		cout<<ans<<'\n';
	}
	return 0;
}
