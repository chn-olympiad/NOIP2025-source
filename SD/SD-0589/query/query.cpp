#include <iostream>
#include <cstdio> 
using namespace std;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,a[10005];
	cin>>n;
    for(int i=1;i<=n;i++){
    	cin>>a[i];
	}
	int q,l,r;
	cin>>q;
	for(int i=1;i<n;i++){
		cin>>l>>r;
		cout<<l<<endl;
	}
	return 0;
}
