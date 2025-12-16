#include<bits/stdc++.h>
using namespace std;
int ss,t,n,m,zt[8005],p[8005],anss;
vector<int> r[8005];
bool fl[8005];
void qwer(int u,int bj){
	fl[zt[u]]=bj;
	for(int i=0;i<r[u].size();i++) qwer(r[u][i],bj);
}
void kr(int u){
	for(int i=0;i<r[u].size();i++) kr(r[u][i]);
	qwer(u,1);
	int ans;
	for(int i=0;i<=n+1;i++) if(!fl[i]){
		ans=i;
		break;
	}
	qwer(u,0);
	ss+=ans;
}
void sr(int k){
	if(k>n){
		ss=0;
		kr(1);
		anss=max(anss,ss);
//		for(int i=1;i<=n;i++) cout<<zt[i]<<' ';
//		cout<<"\n";
		return;
	}
	for(int i=0;i<n;i++){
		zt[k]=i;
		sr(k+1);
	}
}
int main(){
//	freopen("tree1.in","r",stdin);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) r[i].clear();
		for(int i=2;i<=n;i++){
			cin>>p[i];
			r[p[i]].push_back(i);
		}
		if(m==1) cout<<n+1<<"\n";
		else{
			anss=0;
			sr(1);
			cout<<anss<<"\n";
		}
	}
	return 0;
}

