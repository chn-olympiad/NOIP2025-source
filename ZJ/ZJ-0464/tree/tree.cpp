#include<bits/stdc++.h>
using namespace std;
int t,n,m,root[8005]={},h[8005]={},z[8005]={},flag[8005]={},tree[8005]={};
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	for(int i=1;i<=t;i++){
		long long sum=0;
		memset(root,0,sizeof(root));
		memset(tree,0,sizeof(tree));
		memset(h,0,sizeof(h));
		memset(z,0,sizeof(z));
		memset(flag,0,sizeof(flag));
		cin>>n>>m;
		for(int j=2;j<=n;j++){
			cin>>root[j];
		}
		for(int j=2;j<=n;j++){
			h[j]=h[root[j]]++;
		}
		for(int j=n;j>=1;j--){
			z[root[j]]+=z[j]+1;
		}
		for(int j=n;j>=1;j--){
			if(z[j]==0){
				if(flag[root[j]]==0) sum++;
				tree[j]=flag[root[j]];
				flag[root[j]]++;
				tree[root[j]]=max(tree[root[j]],flag[root[j]]);
				
			}else{
				sum+=tree[j]+1;
				tree[root[j]]=max(tree[root[j]],tree[j]+1);
			}
		}
		cout<<sum<<endl;
	}
}
