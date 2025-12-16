#include<iostream>
#include<algorithm>
#include<stdio.h>
using namespace std;
struct Node{
	int fa;
	int cnts;
	int cntdown=0;
}tree[8008];
int cnt; 
int n,m;
int down(int root){
	if(tree[root].cnts==0){
		cnt++;
		return 1;
	}
	for(int i=1;i<=n;i++){
		if(tree[i].fa==root)
			tree[root].cntdown+=down(i);
	}
	return tree[root].cntdown+1;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	for(int t=1;t<=T;t++){
		cin>>n>>m;
		for(int i=1;i<n;i++){
			int a;
			cin>>a;
			tree[i+1].fa=a;
			tree[a].cnts+=1;
		}
		int ans=0;
		tree[1].cntdown=down(1);
		for(int i=1;i<=n;i++){
			ans+=tree[i].cntdown+1;
		}
		ans-=(cnt+1)/2;
		ans%=1<<(m+1);
		cout<<ans<<"\n";
	}
	return 0;
} 
