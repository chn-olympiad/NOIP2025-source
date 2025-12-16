#include<bits/stdc++.h>
using namespace std;
int t,n,m;
const int N=1e5+10;
struct node{
	int father_pos,ans;
}tree[N];
void pushup(int pos,int k){
	tree[pos].ans=max(tree[pos].ans,k);
}
int a[N];
void build
int main(){
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		
	}
	
	return 0;
} 
