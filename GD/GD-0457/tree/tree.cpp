#include<bits/stdc++.h>
using namespace std;
int t,ans=0;
struct Node{
	int fa,h,qz=1,sons=1;
	vector <int> son;
}tr[8008];
void dfs(int in){
	int maxqz=0,tot=0;
	for(int i=0;i<sizeof(tr[in].son)/8;i++){
		dfs(tr[in].son[i]);
	}
	for(int i=0;i<sizeof(tr[in].son)/8;i++){
		tr[in].qz+=tr[tr[in].son[i]].qz;
		maxqz=max(maxqz,tr[tr[in].son[i]].qz);
		if(tr[son[i]].qz>tr[in].h*tr[son[i]].sons){
			ans+=tr[son[i]].qz;tot=1;
			tr[in].qz-=tr[son[i]].qz;
		}
	}
	if(tot==0) ans+=maxqz;
	if(tot==1) tr[in].qz+=maxqz;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		ans=0;
		int n,m,q[8008];
		for(int i=1;i<8008;i++) tr[i].son.clear();
		tr[1].fa=1;tr[1].h=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>tr[i].fa;
			tr[i].h=tr[tr[i].fa].h+1;
			tr[tr[i].fa].son.push_back(i);
			int j=i;
			while(tr[j].fa!=j){
				j=tr[j].fa;
				tr[j].sons++;
			}
		}
		dfs(1);
		ans+=tr[1].qz;
		cout<<ans<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
