#include<bits/stdc++.h>
using namespace std;
//!noip@Nov29,2025:dream
int a[10001];
vector<int>vec[10001];
int n,m;
int sum=0;
void dfs(int u0,int &ord){
	if(!vec[u0].size()){
		if(ord==0)++sum;
		++ord;
		return;
	}
	bool f=1;
	for(int i=0;i<vec[u0].size();++i){
		if(vec[vec[u0][i]].size()!=0){
			f=0;break;
		}
	}
	if(f){
		sum+=vec[u0].size()+2;
		ord=vec[u0].size()+1;
		return;
	}
	int num=0;
	int temp=0;
	for(int i=0;i<vec[u0].size();++i){
		temp=0;
		dfs(vec[u0][i],temp);
		num=max(num,temp);
	}
	ord=num+1;
	sum+=num+1;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int _times;
	scanf("%d",&_times);
	while(_times--){
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;++i){
			scanf("%d",&a[i]);
			vec[a[i]].push_back(i);
		}
		int temp=0;
		dfs(1,temp);
		printf("%d\n",sum);
		for(int i=1;i<=n;++i)vec[i].resize(0);
		sum=0;
	}
	return 0;
}
