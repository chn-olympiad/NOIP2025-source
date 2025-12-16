#include<bits/stdc++.h>
using namespace std;
#define ll long long
int t,n,m,ans[8007],fa[8007],a[8007],s[8007],d[8007];
bool f[8007][8007];
vector<int>v[8007];
vector<int>w[8007];
void DFSa(int p){
	s[p]=1;
	a[p]=0;
	ans[p]=0;
	for(int i=0;i<=n;i++) f[p][i]=0;
	for(int i=0;i<v[p].size();i++){
		d[v[p][i]]=d[p]+1;
		DFSa(v[p][i]);
		s[p]+=s[v[p][i]];
	}
	return;
}
void DFSc(int p){
	if(s[p]==1){
		ans[p]=1;
		return;
	}
	int mx=0;
	for(int i=0;i<v[p].size();i++){
		DFSc(v[p][i]);
	}
	for(int i=0;i<v[p].size();i++){
		if(s[v[p][i]]>mx) mx=s[v[p][i]];
	}
	for(int i=0;i<v[p].size();i++){
		//cout<<p<<' '<<s[v[p][i]]<<' '<<ans[v[p][i]]<<' '<<d[p]<<endl;
		if(s[v[p][i]]==mx||ans[v[p][i]]>d[p]+s[v[p][i]]){
			ans[p]+=ans[v[p][i]];
		}
		else{
			a[p]+=s[v[p][i]];
			w[p][i]=0;
		}
	}
	for(int i=0;i<v[p].size();i++){
		if(w[p][i]&&s[v[p][i]]>mx) mx=s[v[p][i]];
	}
	a[p]+=mx;
	ans[p]+=a[p]+1;
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		d[1]=0;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			v[fa[i]].push_back(i);
			w[fa[i]].push_back(1);
		}
		DFSa(1);
		DFSc(1);
		cout<<ans[1]<<endl;
		for(int i=1;i<=n;i++){
			v[i].clear();
			w[i].clear();
		}
	}
	return 0;
} 
