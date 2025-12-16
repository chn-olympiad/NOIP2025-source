#include<bits/stdc++.h>
using namespace std;

const int N=8e3+5;
int t;
int n,m;
int arr[N];
vector<int> vt[N];
int res;
void dfs(int num,int dep){
	return ;
}
void solved(){
	scanf("%d%d",&n,&m);
	for(int i=2;i<=n;i++){
		scanf("%d",&arr[i]);
		vt[arr[i]][i]=1;
		vt[i][arr[i]]=1;
	}
	if(m<=2){
		dfs(1,0);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		solved();
	}
	return 0; 
}
/*

*/
