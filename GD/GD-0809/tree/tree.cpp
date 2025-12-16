#include<bits/stdc++.h>
#include<set>
using namespace std;
const int N=8008;
int t;
int n,m;
struct Node{
	int x;
	int fa;
	set<int> son;
	set<int> st;
	void init(int id){
		son.clear();
		fa=0;
		x=id;
		return;
	}
};
int s[N];
Node p[N];

int chk(int x){
	
	int ans=0;
	if(p[x].son.empty()){
		p[x].st.insert(s[x]);
//		cout<<x<<" "<<(s[x]==0)<<"\n";
		return s[x]==0;
//		return;
	}
	for(int i : p[x].son){
		ans+=chk(i);
		for(int j : p[i].st){
			p[x].st.insert(j);
		}
	} 
	int pre=-1;
	int mn=0;
//	cout<<" pst: ";
	for(int i : p[x].st){
//		cout<<i<<" ";
		if(i-1>pre){
			mn=pre+1;
//			pre=i;
			break;
		}else{
			mn=i+1;
			pre=i;
		}
	}
//	cout<<"\n";
//	cout<<x<<" "<<ans<<" "<<mn<<"\n";
	return ans+mn;
}

int ans=0;

void dfs(int x){
	if(x==n){
		bool zo=true;
		for(int i=1;i<=n;i++)if(s[i]==0) zo=false;
		if(zo) return;
//		for(int i=1;i<=n;i++){
//			printf("%d ",s[i]);
//		}cout<<"\n";
		for(int i=1;i<=n;i++){
			p[i].st.clear();
			p[i].st.insert(s[i]); 
		}
		int ck=chk(1);
//		cout<<ck<<"\n";
		ans=max(ans,ck);
		return;
	}
	x++;
	for(int i=0;i<=n;i++){
		s[x]=i;
		dfs(x);
	}
	return;
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);
		p[1].init(1);
		for(int i=2;i<=n;i++){
			p[i].init(i);
			p[i].st.clear();
			scanf("%d",&p[i].fa);
			p[p[i].fa].son.insert(i);
		} 
//		puts("111");
		if(m<2){
			printf("%d\n",n+1);
//			cout<<n+1<<"\n";
			continue;
		}
//		puts("222");
//		cout<<dfs()<<"\n";
//		printf("%d\n",dfs(1));
		ans=0;
		dfs(0);
		printf("%d\n",ans);
	}


	return 0;
}

