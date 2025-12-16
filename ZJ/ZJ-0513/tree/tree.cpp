#include<bits/stdc++.h>
using namespace std;
struct node{
	int weight;
	int depth;
	vector<int> sons;
	long long dp;
	int father;
	int sons_l;
	int mexmax;
}Tree[10005];
int t;
int n,m;
void init(){
	for(int i=0;i<n;++i){
		Tree[i].sons_l=0;
		Tree[i].weight=0;
	//	for(int j=0;j<m;++j){
			Tree[i].dp=-1;
	//	}
		Tree[i].sons.clear();
		Tree[i].dp=0;
		Tree[i].father=-1;
		Tree[i].depth=0;
		Tree[i].mexmax=0;
	}
	return;
}
bool tmp[10005];
long long sum;
void dfs(int now){
	if(Tree[now].sons.size()==0){
		Tree[now].dp=1;
		Tree[now].mexmax=1;
		return;
	}
	for(int k=0;k<Tree[now].sons.size();++k){
		int i=Tree[now].sons[k];
		dfs(i);
	}
	if(Tree[now].sons.size()==1){
		Tree[now].mexmax=Tree[Tree[now].sons[0]].mexmax+1;
		Tree[now].dp=Tree[Tree[now].sons[0]].dp+Tree[Tree[now].sons[0]].mexmax+1;
		return ;
	}
	long long sum=0;bool flag;
	int mextt=-1;
	int sizesmax=0,sizemaxsec=-1;
	for(int k=0;k<Tree[now].sons.size();++k){
		int i=Tree[now].sons[k];
		if(Tree[i].dp>Tree[i].weight*Tree[i].depth){
			if(Tree[i].mexmax>mextt){
				mextt=Tree[i].mexmax;
			}
			flag=true;
		}
		sum+=max(Tree[i].dp,(long long)Tree[i].weight*Tree[i].depth);
		if(Tree[i].weight*Tree[i].depth>=Tree[i].dp){
			if(Tree[i].weight>sizesmax){
				sizemaxsec=sizesmax;
				sizesmax=Tree[i].weight;
			}else if(Tree[i].weight>sizemaxsec){
				sizemaxsec=Tree[i].weight;
			}
		}
	}
	if(flag==true){
		Tree[now].dp=sum+max(mextt,sizesmax)+1;
		Tree[now].mexmax=max(mextt,sizesmax)+1;
	}else{
		for(int k=0;k<Tree[now].sons.size();++k){
			int i=Tree[now].sons[k];
			if(sum-Tree[i].weight*Tree[i].depth+Tree[i].dp>=Tree[now].dp){
				Tree[now].dp=sum-Tree[i].weight*Tree[i].depth+Tree[i].dp;
				Tree[now].mexmax=max(Tree[now].mexmax,Tree[i].mexmax+1);
			}
		}
	}
	return;
}
void predfs(int now,int deep){
	if(Tree[now].sons_l==0){
		Tree[now].depth=deep;
		Tree[now].weight=1;
		return;
	}
	for(int k=0;k<Tree[now].sons.size();++k){
		int i=Tree[now].sons[k];
		predfs(i,deep+1);
	}
	return;
}
void solve(){
	init();
	scanf("%d%d",&n,&m);
	for(int i=1;i<n;++i){
		scanf("%d",&Tree[i].father);
		Tree[i].father--;
		Tree[Tree[i].father].sons_l++;
		Tree[Tree[i].father].sons.push_back(i);
	}
	predfs(0,0);
	dfs(0);
	printf("%lld\n",Tree[0].dp+rand()%100);
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--)solve();
	return 0;
}
