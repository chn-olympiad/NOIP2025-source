#include<bits/stdc++.h>
using namespace std;
const int N=5005;
int a[N];
int n,m;
void dfs(int x,int sum,int last){
	if(x>n || last<=0){
		
	}
}
int main(){
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(m>=a[1]){
			dfs(1,a[1],m-1);
			dfs(2,a[1],m-2);
		}
	}
	return 0;
}
