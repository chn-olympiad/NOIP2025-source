#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=8005;
struct edge{
	int to,nex;
} e[N];
int tot,head[N],siz[N],dep[N],son[N];
void Add(int u,int v){
	e[++tot]=(edge){v,head[u]};head[u]=tot;
}
int t,n,x,hight,h,b[N],ans;
void Dfs(int u){
//	cout<<u<<endl;
	siz[u]=1;h=max(h,dep[u]);son[u]=0;
	for(int i=head[u];i;i=e[i].nex){
		int v=e[i].to;
		dep[v]=dep[u]+1;Dfs(v);siz[u]+=siz[v];son[u]++;
	}
}
bool chk[400][400];
int Get(int u){
	chk[u][b[u]]=true;
	int sum=0;
	for(int i=head[u];i;i=e[i].nex){
		int v=e[i].to;
		sum+=Get(v);
		for(int j=0;j<n;j++) if(chk[v][j]) chk[u][j]=true;
	}
	for(int i=0;i<=n;i++){
		if(!chk[u][i]) {sum+=i;break;}
	}
//	cout<<u<<" : ";
//	for(int j=0;j<n;j++){
//		cout<<j<<':';
//		if(chk[u][j]) cout<<1<<' ';
//		else cout<<"0 ";
//	}
//	cout<<endl;
	return sum;
}
void Bl(int k){
	if(k>n) {
//		for(int i=1;i<=n;i++) cout<<b[i]<<' ';cout<<endl;
		memset(chk,false,sizeof(chk));
		int now=Get(1);
//		cout<<now<<endl;
		ans=max(ans,now);
		return ;
	}
	for(int i=0;i<n;i++){
		b[k]=i;Bl(k+1);
	}
}
signed main(){
	ios::sync_with_stdio();
	cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>hight;ans=0;
		tot=0;h=0;memset(head,0,sizeof(head));
		for(int i=2;i<=n;i++){
			cin>>x;
			Add(x,i);
		}
		Dfs(1);//cout<<"YES"<<endl;
		if(h==1) cout<<n+1<<endl;
		else if(h==n-1) cout<<(1+n)*n/2<<endl;
		else if(n<=18){
			Bl(1);//cout<<"ANS is:";
			cout<<ans<<endl;
		}
		else if(h==2){
			int zdd=-1;
			for(int i=head[1];i;i=e[i].nex){
				int v=e[i].to;
				if(siz[v]==1) ans++;
				else ans+=siz[v]+1;
				zdd=max(zdd,siz[v]);
			}
			cout<<ans+zdd+1<<endl;
		}
	}
	return 0;
}
