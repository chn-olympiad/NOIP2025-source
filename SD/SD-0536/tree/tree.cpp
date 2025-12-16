#include<bits/stdc++.h>
#define ll long long
const ll N=5e4+5;
const ll M=0x3f3f3f3f3f3f3f3f;
using namespace std;
struct tree{
	int to,nxt;
}t[N<<1];
int head[N],tot,h[N],T,p,n,m,son[N];
int w[N],wmax=-0x3f3f3f3f;
ll ans;
void init(){
	memset(head,-1,sizeof(head));
	memset(h,-1,sizeof(h));
	memset(t,0,sizeof(t));
	memset(w,0,sizeof(w));
	memset(son,0,sizeof(son));
	tot=ans=0;
	wmax=-0x3f3f3f3f;
}
void add(int x,int y){
	t[tot].to=y;
	t[tot].nxt=head[x];
	head[x]=tot++;
}
void check(int x){
	h[x]=0;
	int y=0;
	for(int i=head[x];~i;i=t[i].nxt){
		y=t[i].to;
		check(y);
	}
	h[x]=h[y]+1;
}
void query(int x){
	int wmax=-0x3f3f3f3f;
	for(int i=head[x];~i;i=t[i].nxt){
		int y=t[i].to;
		wmax=max(wmax,w[y]);
		query(y);
	}
	if(wmax<=0){
		if(!son[x]){
			ans+=0;
			return ;
		}
		ans+=son[x]-1;
		if(son[x]==1){
			w[x]=1;
		}
		else{
			w[x]=h[x]+1;
		}
		ans+=w[x]+1;
	}
	else{
		ans+=wmax+1;
		w[x]=wmax+1;	
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>T;
	while(T--){
		init();
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>p;
			add(p,i);
			son[p]++;
		}
		check(1);
//		for(int i=1;i<=n;i++){
//			cout<<h[i]<<" ";
//		}
//		cout<<'\n';
		query(1);
		cout<<ans<<'\n';
	}
	return 0;
}
