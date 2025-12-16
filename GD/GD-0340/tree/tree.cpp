#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define fi first
#define se second
const int N=8005;
int T,cnt,n,m,inn[N],h[N],in[N];//dp[i][j]表示当第i个结点取j时的子树最大价值 
ll ans;
pair<int,int> f[N];

struct node{
	int csum,fa,d,v,mx,mx_i;
}tr[N];

struct qx{
	int to,nex;
}e[1000005];

void add(int u,int v){
	e[++cnt].to=v;
	e[cnt].nex=h[u];
	h[u]=cnt;
	tr[v].fa=u;
	tr[v].d=tr[u].d+1;
}

int lench(int k){
	tr[k].csum=1;
	int t=h[k];
	while(t){
		int v=e[t].to;
		tr[k].csum+=lench(v);
		t=e[t].nex;
	}
	return tr[k].csum;
	
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	cin>>T;
	while(T--){
		scanf("%d%d",&n,&m);
		memset(e,0,sizeof(e));
		memset(h,0,sizeof(h));
		memset(tr,0,sizeof(tr));
		memset(in,0,sizeof(in));
		memset(inn,0,sizeof(inn));
		
		queue<int> q;
		
		tr[1].d=1;
		for(int x,i=2;i<=n;i++){
			scanf("%d",&x);
			add(x,i);
			in[x]++;
			inn[x]++;
		}
		lench(1);
		for(int i=1;i<=n;i++){
			if(in[i]==0){
				tr[i].mx=1;
				tr[i].mx_i=0;
				f[i].fi=0;
				f[i].se=0;
				in[tr[i].fa]--;
				if(in[tr[i].fa]==0) q.push(tr[i].fa);
			}
		} 
		
		while(!q.empty()){
			int u=q.front();
			
			q.pop();
			int t=h[u],smx=0,mxx=-1;
			while(t){
				int v=e[t].to;
				smx+=tr[v].mx;
				mxx=max(mxx,tr[v].mx_i);
				t=e[t].nex;
			}
			f[u].fi=mxx+2,f[u].se=mxx+inn[u];
			tr[u].mx_i=mxx+1;
			tr[u].mx=smx+mxx+1; 
			
			if(tr[u].fa!=0){
				in[tr[u].fa]--;
				if(in[tr[u].fa]==0) q.push(tr[u].fa);
			}
		}
		printf("%d\n",tr[1].mx);
	}
	
} 
