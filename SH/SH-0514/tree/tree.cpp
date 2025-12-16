#include<bits/stdc++.h>
using namespace std;
int t;
int n,m;
int tree[8009];
void digui(int x){
	
}
void solve(){
	digui(1);
}
void solveBF(){
	
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>m;
		if(m==2){
			cout<<n+1<<endl;
		}else if(n<=7){
			solveBF();
		}else{
			solve();
		}
	}
	return 0;
}
