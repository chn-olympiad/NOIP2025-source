#include<bits/stdc++.h>
using namespace std;
long long n,m;
struct edge{
	long long to,next;
}e[10005];
long long cnt,head[10005];
void adl(int u,int v){
	e[++cnt].to=v;
	e[cnt].next=head[u];
	head[u]=cnt;
}
long long d[10005],yj[10005],sz[10005],fa[10005];
long long sc[10005];
long long outd[10005];
void dfs(int x){
	sz[x]=1;
	if(outd[x]==0){
		yj[x]=1;
		
	}
	//sc[x]=yj[x];
	for(int i=head[x];i;i=e[i].next){
		d[e[i].to]=d[x]+1;
		dfs(e[i].to);
		sz[x]+=sz[e[i].to];
		//sc[x]+=sc[e[i].to];
	}
	yj[fa[x]]=max(yj[fa[x]],yj[x]+1);
}
void dfssc(int x){
	sc[x]=yj[x];
	for(int i=head[x];i;i=e[i].next){
		dfssc(e[i].to);
		sc[x]+=sc[e[i].to];
	}
}
long long isp[10005];
long long dp[10005];
vector <int> eds;
void findp(int x){
	if(yj[x]==1){
		eds.push_back(x);
		return;
	}
	for(int i=head[x];i;i=e[i].next){
		//cout<<"findp "<<x<<" "<<yj[x]<<"  "<<e[i].to<<" "<<yj[e[i].to]<<endl; 
		if(yj[e[i].to]+1==yj[x]){
			findp(e[i].to);
		}
	}
}
long long getsc(int x,int lst){
	if(x==0)return 0;
	long long sum=0;
	for(int i=head[x];i;i=e[i].next){
		if(e[i].to==lst)continue;
		sum+=max(sz[e[i].to]*(d[x]+1),sc[e[i].to]);
	}									//		cout<<"getsc "<<x<<" "<<lst<<"  "<<sum<<endl;  
	return sum+getsc(fa[x],x);
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
long long T;
cin>>T;
for(int TT=1;TT<=T;TT++){
	while(eds.size())eds.pop_back();
	memset(d,0,sizeof(d));	memset(yj,0,sizeof(yj));
	memset(sz,0,sizeof(sz));	memset(fa,0,sizeof(fa));
	memset(outd,0,sizeof(outd));
	memset(head,0,sizeof(head));
	memset(sc,0,sizeof(sc));
	memset(dp,0,sizeof(dp));
	cnt=0;
//	memset(d,0,sizeof(d));
	cin>>n>>m;
	for(int i=2;i<=n;i++){
		long long v;
		cin>>v;
		adl(v,i);
		fa[i]=v;
		outd[v]++;
	}
	dfs(1);
	dfssc(1);
	findp(1);
//	for(int i=1;i<=n;i++){
//		cout<<i<<" "<<d[i]<<" "<<yj[i]<<" "<<sz[i]<<" "<<fa[i]<<" "<<sc[i]<<endl;
//	}
	//cout<<findp(1);
//	for(unsigned int i=0;i<eds.size();i++){
//		cout<<"eds "<<i<<" "<<eds[i]<<" "<<endl;
//		cout<<getsc(eds[i],eds[i])<<endl;
//	}
	long long ans=0;
	long long sf=(1+d[eds[0]]+1)*(d[eds[0]]+1)/2;
	for(unsigned int i=0;i<eds.size();i++){
		//cout<<"forgsc "<<i<<" "<<getsc(eds[i],eds[i])+sf<<endl;
		ans=max(ans,getsc(eds[i],eds[i])+sf);
	}
	cout<<ans<<endl;
	
	
}
	
	
	
	
	
	return 0;
}
/*


*/

