#include<bits/stdc++.h>
using namespace std;
int t;
int n,m;
int h[1145],e[1145],ne[1145],idx;
int d[1145];
int st[1145],stt[1145],f[1145],sttt[20],bt[20];
int res=1,cnt,ans;

inline void add(int a,int b){
	idx++;
	ne[idx]=h[a];
	e[idx]=b;
	h[a]=idx++;
}

void init(int x,int op){
	st[x]=1;
  d[x]=op;
  for(int i=h[x];i;i=ne[i]){
  	int y=e[i];
  	if(!st[y])
  		init(y,op+1);	
	}
}

void ask(int x){
	sttt[x]=1;
	bt[f[x]]=1;
	for(int i=h[x];i;i=ne[i]){
		int y=e[i];
		if(!sttt[y]){
			ask(y);
		}
	}
	for(int i=0;i<=n-1;i++)
	  if(!bt[i]){
	  	cnt+=i;
	  	break;
		}
}

void dfs(int x,int op){
	//cout<<x<<' '<<res<<'\n';
	st[x]=1;
	f[x]=op;
	
	for(int i=0;i<=n-2;i++){
		if(!stt[i]){
			st[x]=1;
			res++;
			stt[i]=1;
			dfs(x,i);
			st[x]=0;
			stt[i]=0;
			res--;
		}
	}
	
	if(res==n){
		cnt=0;
		memset(sttt,0,sizeof sttt);
		memset(bt,0,sizeof bt);
		ask(1);
		
		ans=max(ans,cnt);
	}
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int b;
			cin>>b;
			add(b,i);
			add(i,b);
		}
		
		init(1,1);
		memset(st,0,sizeof st);
		dfs(1,n-1);
		
		cout<<ans-1<<'\n';
		
	  for(int i=0;i<=idx;i++){
	  	h[i]=0;
	  	e[i]=0;
	  	ne[i]=0;
	  	d[i]=0;
	  	st[i]=0;
	  	f[i]=0;
		}
	}
	
	
	return 0;
}
/*
2 
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
