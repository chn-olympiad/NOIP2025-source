#include<bits/stdc++.h>
using namespace std;
struct item{
	int dis,id;
}d[8005];
vector <int> l[8005];
int t,n,m,fa[8005],md,poi,u,s[8005],ss;
void dfs(int t){
	if(md<d[t].dis){
		md=d[t].dis;
		poi=t;
	}
	for(int i=0;i<l[t].size();i++){
		if(l[t][i]!=fa[t]){
			d[l[t][i]].dis=d[t].dis+1;
			dfs(l[t][i]);
		}
	}
}
bool cmp(item aa,item bb){
	if(aa.dis==bb.dis){
		return aa.id>bb.id;
	}
	return aa.dis>bb.dis;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			l[i].clear();
		}
		memset(d,0,sizeof(d));
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			l[fa[i]].push_back(i);
		}
		md=-1;
		dfs(1);
		while(poi!=1){
			d[poi].id=1;
			poi=fa[poi];
		}
		d[1].id=1;
		sort(d+1,d+n+1,cmp);
		ss=0;
		u=0;
		for(int i=1;i<=n;i++){
			if(d[i].dis!=d[i-1].dis){
				ss+=u+1;
			}
			u++;
		}
		cout<<ss<<endl;
	}
	return 0;
}
