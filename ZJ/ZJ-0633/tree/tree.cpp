#include<bits/stdc++.h>
using namespace std;
int T;
int n,m;
int ans=0;
struct tree{
	vector<int>son;
	int s,c,d,f;
}a[8005];
int cmp(int c1,int c2){
	return a[c1].s>a[c2].s;
}
void dfs(int k){
	if(a[k].s==0){
		if(a[a[k].f].d==0)	ans++;
		a[a[k].f].d++;
		return ;
	}
	int sons[a[k].s+5];
	for(int i=0;i<a[k].s;i++){
		sons[i]=a[k].son[i];
	}
	sort(sons,sons+a[k].s,cmp);
	for(int i=0;i<a[k].s;i++){
		dfs(sons[i]);
		if(i==0)	a[k].d=a[sons[0]].d+1;
	}
	ans+=a[k].d+1;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.in","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		memset(a,0,sizeof(a));
		ans=0;
		a[1].f=1;
		a[1].d=0;
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			a[x].s++;
			a[x].son.push_back(i);
			a[i].f=x;
		}
		dfs(1);
		cout<<ans<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
