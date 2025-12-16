#include<bits/stdc++.h>
using namespace std;
long long n,a[50010],q;
int main(){
	freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    cin>>q;
    long long l,r;
    for(int i=1;i<=q;i++){
    	cin>>l>>r;
    	cout<<a[l]<<endl;
	}
	return 0;
} 
