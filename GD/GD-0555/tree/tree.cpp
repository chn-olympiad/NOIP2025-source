#include<bits/stdc++.h>
using namespace std;
long long T;
long long n,m;
long long acm[8010];
long long fa[8010];
long long maxn;
long long mg;
vector<long long>e[8010];
long long k[8010];
long long child[8010];
long long contin;
void dfs_child(long long x,long long fa){
	child[x]=1;
	for(long long v : e[x]){
		if(fa==v){
			continue;
		}
		dfs_child(v,x);
		child[x]+=child[v];
	}
}
long long dfs(long long x,long long fa){
	if(!contin){
		return -1;
	}
//	cout<<x<<" ";

	if(acm[x]){
		return 0;
	}
	long long maxs=0;
	bool f=true;
	long long zjmax=0;
	bool hf=false;
	for(long long v : e[x]){
		if(fa==v){
			continue;
		}
		f=false;
		long long g=dfs(v,x);
		if(acm[v]==0){
			hf=true;
			k[x]+=k[v];
			maxs=max(g,maxs);
		}
		if(acm[v]==1){
			zjmax+=child[v];
		}
	}
	
	
	if(f&&acm[x]==0){
		k[x]=1;
		return 0;
	}
	
	if(!hf){  //  ÅÐ¶ÏÊÇ·ñºÏ·¨; 
		contin=0;
		return -1;
	}
	
	k[x]+=maxs+zjmax+2;
	return maxs+zjmax+1;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		maxn=0;
		mg=0;
		memset(acm,0,sizeof acm);
		cin>>n>>m;
		for(long long i=1;i<=n;i++){
			e[i].clear();
		}
		memset(k,0,sizeof k);
		for(long long i=2;i<=n;i++){
			cin>>fa[i];
			e[i].push_back(fa[i]);
			e[fa[i]].push_back(i);
		}
		dfs_child(1,0);
		for(long long p=0;p<=(1<<n)-1;p++){
//			cout<<(1<<n)-1<<" ";
			memset(k,0,sizeof k);
			for(long long i=0;i<n;i++){
				if(mg&(1<<i)){
					acm[i+1]=1;
				}
				else{
					acm[i+1]=0;
				}
			}
			mg++;
			if(acm[1]==1){
				continue;
			}
			contin=1;
			long long y;
			y=dfs(1,0);
			if(y!=-1){

//			for(long long i=1;i<=n;i++){
//				cout<<acm[i]<<" ";
//			}
//			cout<<"    :  ";
//			for(long long i=1;i<=n;i++){
//				cout<<k[i]<<"  ";
//			}
//			cout<<"\n";
			maxn=max(maxn,k[1]);
				}
		}
		cout<<maxn<<"\n";
	}
	return 0;
}
