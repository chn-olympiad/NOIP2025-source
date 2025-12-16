#include <bits/stdc++.h>
using namespace std;
long long n,m,a[100001],e[100001],c=0,o=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>e[i];
	}
	int i=1;
	for(;;i++){
		if(m<=c){
			cout<<o;
			break;
		}
		long long minn=1000000001;
		for(int j=1;j<=n;j++){
			if(a[j]<=minn){
				minn=a[j];
			}
		}
		for(int j=1;j<=n;j++){
			if(a[j]==minn){
				a[j]=e[j];
				e[j]=minn;
			}
		}
		c+=minn;
		o++;
	}
	return 0;
}
