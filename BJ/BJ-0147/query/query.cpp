#include<bits/stdc++.h>
#define N 50010
#define fi first
#define se second
using namespace std;
int a[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	int m;
	cin>>m;
	while(m--){
		int l,r;
		cin>>l>>r;
		cout<<a[l]<<endl;
	}
	return 0;
}