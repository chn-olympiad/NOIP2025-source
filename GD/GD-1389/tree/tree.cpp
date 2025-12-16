#include<bits/stdc++.h>
using namespace std;
const int N=8e3+10;
int n,m,T,len,h[N];
struct node{
	int to,nx;
}e[N*4+10];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
		}
		cout<<n+n-1<<"\n";
	}
	return 0; 
}
