#include<bits/stdc++.h> 
using namespace std;
int c,t,n,m,f[10005],M[10005],h[10005];
vector<int>child[10005];
void hei(int x){
	int ret=0;
	for(auto xx:child[i])ret=max(ret,xx)+1;
	h[x]=ret;
}
int mex(int x){
	if(M[x]!=h[x]||h[x]==0)return M[x];
	int s=0,maxmex=1;
	for(auto xx:child[x]){
		if(mex(s)>mex(maxmex))maxmex=s;
		s++;
	}
	int s1=0,v=mex(maxmex);
	for(auto xx:child[x]){
		if(s1==maxmex){
			s1++;
			continue;
		}
		M[s1]=++v;
		s1++;
	}
	M[x]=++v;
	return M[x];
} 
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>f[i];
		child[f[i]].push_back(i);
	}
	hei(1);
	for(int i=1;i<=n;i++)M[x]=h[x];
	mex(1);
	int ans=0;
	for(int i=1;i<=n;i++)ans+=M[x];
	cout<<ans+n<<"endl";
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--)solve();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
