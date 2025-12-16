#include<iostream>
using namespace std;
int t,n,m;

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		if(m==2){
			printf("%d\n",n+1);
		}
	}
	return 0;
}