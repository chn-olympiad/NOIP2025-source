#include <bits/stdc++.h>
#define int long long 
using namespace std;
const int N=5e5+5;
int vis[N],qzh[N],c[N],n,m,ans;
int C;
struct node{
	int a,b;	
}t[N];
inline bool cmp(node a,node b){
	if(a.a==b.a){
		return a.b>b.b;
	}
	return a.a>b.a;
}
void dfs(int x){
	if(x==n+1){
		vector<int>q,p;
		for(int i=1;i<=n;++i){
			if(vis[i]==2){
				q.push_back(c[i]);	
				t[i].a=c[i]/2;
			}
			else{
				p.push_back(c[i]);
				t[i].a=c[i]; 
			}
			t[i].b=vis[i];
		}
		int len=p.size()-1;
		for(int i=0;i<=len;++i){
			qzh[i+1]=qzh[i]+p[i];	
		}
		int ttt=qzh[len+1];
		if(len+1>=m) ttt=qzh[m];
		int s=ttt;
		int now=0;
//			cout<<qzh[len+1]<<'\n';
		for(int i=0;i<q.size();++i){
			if((i+1)*2>m) break ;
			ttt=0;
			ttt=qzh[min(len+1,m-((i+1)*2))];
			now+=q[i];
			s=max(s,now+ttt);
		}
		sort(t+1,t+1+n,cmp);
		int tmp=0;
		int num=0;
		for(int i=1;i<=n;++i){
//			cout<<t[i].a<<' '<<t[i].b<<' ';
			if(t[i].b==2){
				if(num+2<=m){
					num+=2;
					tmp+=t[i].a+t[i].a;
				}
			}
			else{
				if(num+1<=m){
					tmp+=t[i].a; 
					++num;
				}
			}
		}
//		cout<<'\n';
//		for(int i=1;i<=n;++i) cout<<vis[i]<<' ';
//		cout<<'\n';
//		cout<<tmp<<' '<<s<<'\n';
		ans+=(tmp==s); 
		return ;
	}
	vis[x]=1;
	dfs(x+1);
	vis[x]=2;
	dfs(x+1);
}
inline void solve(){
	ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;++i){
		cin>>c[i];
		c[i]<<=1;
	} 
	sort(c+1,c+1+n);
	reverse(c+1,c+1+n);
	if(C<=5){
		dfs(1);
		cout<<ans<<'\n';
		return ;	
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	int t;
	cin>>C>>t;
	while(t--){
		solve();	
	}
}
/*
0 1
5 5
6 5 3 3 4
*/
