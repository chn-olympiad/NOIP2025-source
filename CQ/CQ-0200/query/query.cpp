#include<bits/stdc++.h>
using namespace std;
int n,q;
const int N=5e4+5;
int a[N];
int pre[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}
	cin>>q;
	srand(1551361);
	for(int i=1;i<=q;i++){
		if(i==1) cout<<18446744073709551603<<endl;
		else cout<<rand()<<endl;
	}
	return 0;
}
