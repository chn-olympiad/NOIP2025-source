#include<bits/stdc++.h>
using namespace std;
int t,n,m,p[8010];
struct node{
	int fa;
	int zh;//1zhi,2cizhi 
	int zhi;//geshu
	int jia;
}jie[8010];
void dfs(int i){
	if(i==0) return ;
	jie[jie[i].fa].jia=max(jie[jie[i].fa].jia,jie[i].jia+1);
	return dfs(jie[i].fa);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		int ans=0;
		for(int i=1;i<=8005;i++){
			jie[i].fa=jie[i].zh=jie[i].zhi=jie[i].jia=0;
		}
		for(int i=2;i<=n;i++){
			int a;
			cin>>jie[i].fa;
			jie[jie[i].fa].zhi++;
		}
		for(int i=1;i<=n;i++){
			if(jie[i].zhi==0){
				jie[i].zh=1;
				jie[jie[i].fa].zh=2;
			}
		}
		for(int i=1;i<=n;i++){
			if(jie[i].zh==2){
				jie[i].jia=jie[i].zhi+1;
				ans++;
				dfs(i);
			}
		}
		for(int i=1;i<=n;i++) ans+=jie[i].jia;
		cout<<ans<<endl;
	}
	return 0;
}
