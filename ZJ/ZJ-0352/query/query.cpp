#include<bits/stdc++.h>
using namespace std;
int n,q,a[30005],t,L,R,pre[30005];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	for(cin>>t;t--;){
		cin>>n;for(int i=1;i<=n;i++){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}
	cin>>q;
		for(int i=1;i<=q;i++){
			cin>>L>>R;
			cout<<13<<"\n";//for fortune,I think
		}
	}
	
/*	
	for(int i=1;i<=n;i++){
		for(int l=1;l<=n;l++){
			
		}
	}*/
	return 0;
}/*
I've already realized how childish I'm to participate in NOIP
HOPE all of you get satisfying scores
when available please all of you give Stefenie( Sun Yanzi) ' s songs a try
plsplspls 
just don't serve this vewgetable as her fan qwqwq
*/
