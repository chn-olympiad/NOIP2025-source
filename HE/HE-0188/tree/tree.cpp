#include<bits/stdc++.h>
#define N 8003
using namespace std;

int t;
int n,m,fa[N];
int dw[N],hd[N],in[N],cnt,de[N],s[N][N],cnta,cntb[N];
struct man{
	int v,nxt;
}e[N];
void add(int u,int v){
	e[++cnt].v=v;
	e[cnt].nxt=hd[u];
	hd[u]=cnt;
	in[v]++;
}
deque<int > q;
deque<int > dq;
void topu(int x){
	q.push_back(x);
	while(!q.empty()){
		int u=q.front();
		q.pop_front();
		for(int i=hd[x];i!=0;i=e[i].nxt){
			int v=e[i].v;
			in[v]--;
			if(in[v]<=0)q.push_back(v);
		}
	}
	
}

void sce(int x){
	++cnta; 
	for(int i=hd[x];i!=0;i=e[i].nxt){
		int v=e[i].v;
		s[cnta][++cntb[cnta]]=dw[x];
	}
	for(int i=hd[x];i!=0;i=e[i].nxt){
		int v=e[i].v;
		if(de[v]>=1)sce(v);
	}
	
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		memset(hd,0,sizeof(hd));
		memset(e,0,sizeof(e));
		memset(dw,0,sizeof(dw));
		memset(in,0,sizeof(in));
		memset(s,0,sizeof(s));
		memset(cntb,0,sizeof(cntb));
		cnt=cnta=0;
		int maxd=0; 
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++){
			scanf("%d",&fa[i]);
			add(fa[i],i);
			de[i]=de[fa[i]]+1;
			maxd=max(maxd,de[i]) ;
		}
		for(int i=1;i<=n;i++){
			if(in[i]==0)topu(i);
		}
		dq=q;
		int deth=0,tot=0,num=0;
		while(!dq.empty()){
			int u=dq.front();
			dq.pop_back() ;
			if(de[u]==maxd){
				deth=de[u];
				num=u;
				continue;
			}
			
			if(deth==de[u]&&fa[num]==fa[u]){
				dw[u]=tot++;
				num=u;
			}else if(deth>de[u]&&fa[num]!=fa[u]){
				tot=0;
				dw[u]=tot++;
				deth=de[u];
				num=u;
			}else if(deth==de[u]&&fa[num]!=fa[u]){
				tot=0;
				dw[u]=tot++;
				deth=de[u];
				num=u;
			}
		}
		
		while(!q.empty()){
			int u=q.front();
			q.pop_back();
			sce(u);
		}
		int ans=0;
		for(int i=1;i<=cnta;i++)
		for(int j=i;j<=cntb[i];j++){
			if(s[i][j]!=j-1){
				ans+=j;
				break;
			} 
		}
		
		printf("%d\n",ans);
		
	}
	
	return 0;
}
