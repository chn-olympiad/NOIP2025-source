#include<bits/stdc++.h>
using namespace std;
int t,fa[10001],d[10010],n,m,a[10001],son[10010],ans;
int cnt,head[10010];
struct pp{
	int last,to,now;
}p[20010];
void add(int x,int y,int z)
{
	p[++cnt].last = head[x];
	p[cnt].to = y;
	p[cnt].now = z;
	head[x] = cnt;
}
void dfs(int now , int depth)
{
	d[now] = depth;
	for(int i = head[now]; i ; i = p[i].last){
		son[now] ++;
		if(p[i].to != fa[now]) dfs(p[i].to,depth + 1);
	}			
}
void dfs1(int now,int depth)
{
	if(depth == (m - 1)){
		a[now] += son[now];
		if(a[now] == 0) ans += 1;
		else ans += (a[now]+2);
	//	cout<<ans<<endl;
		a[fa[now]] = max(a[now],a[fa[now]]);
	}
	else{
		for(int i = head[now]; i ; i = p[i].last)
			if(p[i].to != fa[now])
				dfs1(p[i].to,depth + 1);		
		a[now] += 1;
		ans += (a[now] + 1);
	//	cout<<ans<<endl; 
	}	 
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i = 2 ;i <= n; i ++){
			int aa;
			scanf("%d",&aa);
			fa[i] = aa;
			add(aa,i,aa);
		}
		fa[1] = 1;
		d[1] = 0;
		dfs(1,0);
		
		//cout<<endl;
		dfs1(1,0);
	//	for(int i = 1 ;i <= n; i ++) cout << a[i] <<" ";
		cout<<ans<<endl;
		
		
		ans = 0;
		for(int i = 1 ;i <= n ;i ++){
			a[i] = 0;
			son[i] = 0;
			fa[i] = 0;
			d[i] = 0;
			head[i] = 0;
		}
		for(int i = 1 ;i <= cnt ; i++){
			p[i].last = 0;
			p[i].now = 0;
			p[i].to = 0; 
		}
		cnt = 0;
	}
	
	
	
	//¶à²âÇå¿Õ 
	return 0;
}
