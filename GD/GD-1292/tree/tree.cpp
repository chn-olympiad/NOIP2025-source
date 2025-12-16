#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int n,t,fa[N],deg[N],sum=0,in[N],a[N],f[N],m,l[N],sum1=0,s=0,c[N];
queue<int> qu;
void find(int u,int f,vector<int> son[]){
	//cout<<sum1<<endl;
	if(!f){//lС 
		sum1-=l[u];
		return;
	}
	else{
		c[u]=sum1+1;
		sum1--;
		int max1=-1,k,f=0;
		if(!deg[u]) return;
		for(int i=0;i<son[u].size();i++){
			int v=son[u][i];
			if(l[v]>max1) max1=l[v],k=v;
		}
		for(int i=0;i<son[u].size();i++){
			int v=son[u][i];
			if(v!=k) find(v,0,son);
		}
		find(k,1,son);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		memset(l,0,sizeof(l));
		memset(c,0,sizeof(c));memset(a,0,sizeof(a));
		memset(f,0,sizeof(f));sum=0,s=0;
		cin>>n>>m;
		vector<int> son[N];
		fa[1]=0;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			son[fa[i]].push_back(i);
			deg[fa[i]]++;
			in[fa[i]]++;
		}
		for(int i=2;i<=n;i++){
			if(!in[i]){
				if(!f[fa[i]]) sum++;
				a[i]=f[fa[i]]++;
				l[i]=1;
				qu.push(i);
			}
		}
		while(!qu.empty()){
			int x=qu.front();qu.pop();
			int v=fa[x];
			in[v]--;
			l[v]+=l[x];
			a[v]=max(a[v],a[x]+1);
			if(!in[v]){
				l[v]++;
				sum+=a[v]+1;qu.push(v);
			}
		}
		int sum2=0;
		for(int i=1;i<=n;i++){
			if(!in[i]&&a[i]==0){
				sum2++;
			}
			else sum2+=a[i]+1;
		}
		//for(int i=1;i<=n;i++) cout<<l[i]<<" ";cout<<endl;
		sum1=n-1;
		find(1,1,son);
		for(int i=1;i<=n;i++) s+=c[i];
		cout<<max(sum,max(s,sum2-1))<<endl;
	}
	fclose(stdin);fclose(stdout);
}

