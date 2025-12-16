#include<bits/stdc++.h>
using namespace std;
int T,n,m,ans;
struct node{
	int fa;
	int next;
	//int h;
	int haso;
	int lastso;
	int value;
}tree[8005];
int head[8005];
void f(int n){
	int add=0;
	int nex=n;
	bool flag=1;
	int maxn=0;
	while(nex!=0){
		if(tree[nex].haso==0){
			add++;
		}
		else{
			flag=0;
			f(tree[nex].lastso);
			maxn=max(maxn,tree[nex].value);
		}
		nex=tree[nex].next;
	}
	if(flag==1){
		tree[tree[n].fa].value=tree[tree[n].fa].haso;
		ans+=(tree[tree[n].fa].value+2);
		return;
	}
	else{
		tree[tree[n].fa].value=maxn+add+1;
		ans+=(tree[tree[n].fa].value+1);
		return;
	}
} 

int g(int n){
	if(tree[n].haso==0){
		return 1;
	}
	int s=0;
	int nxt=tree[n].lastso;
	while(nxt!=0){
		s+=g(nxt);
		nxt=tree[nxt].next;
	}
	tree[n].haso=s;
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	for(int tt=0;tt<T;tt++){
		ans=0;
		memset(tree,0,sizeof(tree));
		memset(head,0,sizeof(head));
		//tree[1].h=1;
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++){
			scanf("%d",&tree[i].fa);
			tree[i].next=head[tree[i].fa];
			head[tree[i].fa]=i;
			//tree[i].h=tree[tree[i].fa].h+1;
			tree[tree[i].fa].haso++;
			tree[tree[i].fa].lastso=i;
		} 
		f(tree[1].lastso);
//		for(int i=1;i<=n;i++){
//			cout<<tree[i].fa<<" "<<tree[i].haso <<" "<<tree[i].lastso<<" "<<tree[i].next<<" "<<tree[i].value<<endl;
//		}
		printf("%d\n",ans);
	}
	return 0;
}
