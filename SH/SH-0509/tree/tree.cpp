#include<bits/stdc++.h>
using namespace std;
int T,n,m,p[410],d[410],maxx,va[410],ans,sum;
vector<int> s[410];
bool used[410];
void getdep(int pos,int dep){
	d[pos]=dep;
	for(auto v:s[pos]){
		getdep(v,dep+1);
	}
}
void getused(int pos){
	used[va[pos]]=1;
	for(auto v:s[pos]){
		getused(v);
	}
}
void calc(int pos){
	getused(pos);
	for(int i=0;;i++){
		if(!used[i]){
			sum+=i;
			break;
		}
	}
	for(int i=0;i<=n;i++)used[i]=0;
}
void dfs(int pos,int num){
//	cout<<num<<'\n';
	va[pos]=num;
	if(pos==n){
		sum=0;
		for(int i=1;i<=n;i++){
		//	cout<<va[i]<<' ';
			calc(i);
		}
	//	cout<<'\n';
		ans=max(ans,sum);
	}
	for(int i=0;i<n;i++){
	//	cout<<i<<'\n';
	//	cout<<"foah"<<i<<' '<<n<<'\n';
		dfs(pos+1,i);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
//		for(int i=1;i<=n;i++)s[i].clear(),cout<<s[i].size();
		for(int i=2;i<=n;i++){
			cin>>p[i];
			s[p[i]].push_back(i);
		}
		getdep(1,0);
		for(int i=1;i<=n;i++)maxx=max(maxx,d[i]);
		for(int i=0;i<n;i++){
			dfs(1,i);
		}
		cout<<ans*2-1<<'\n';
	}
	return 0;
} 
/*
failure
*/
