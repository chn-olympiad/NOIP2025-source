#include<bits/stdc++.h>
using namespace std;
const int N=9000;
int t,n,m,d[N],mex[N];
vector<int>vec[N];
long long sum;
int dfs(int s,int h){
	int len=vec[s].size();
	//cout<<s<<" "<<h<<" "<<len<<endl;
	if(vec[s].size()==0){
		d[s]=0;
		mex[s]=1;
		return d[s];
	}
	if(h==m-1){
		for(int i=0;i<len;i++){
			d[vec[s][i]]=i;
		}
		d[s]=len;
		mex[vec[s][0]]=1;
		mex[s]=d[s]+1;
		return d[s];
	}
	int maxn=-1;
	for(int i=0;i<len;i++){
		maxn=max(dfs(vec[s][i],h+1),maxn);
	}
	d[s]=maxn+1;
	mex[s]=d[s]+1;
	return d[s];
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		memset(d,0,sizeof(d));
		memset(mex,0,sizeof(mex));
		sum=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int k;
			cin>>k;
			vec[k].push_back(i);
		}
		dfs(1,0);
		for(int i=1;i<=n;i++){
			//cout<<d[i]<<" ";
			sum+=mex[i];
		}
		cout<<sum<<endl;
		for(int i=1;i<=n;i++){
			vec[i].clear();
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

