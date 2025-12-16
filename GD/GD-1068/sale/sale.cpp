#include<bits/stdc++.h>//32pts
using namespace std;
const int N=5005;
int op,t,n,m,z[N],mi[N],ans,cnt;
bitset<N>vis;
pair<double,int> p[N];
const int mod=998244353;
void dfs(int x){
	if(x==n+1){
		for(int i=1;i<=n;i++){
			p[i]={z[i]/(vis[i]+1.0),vis[i]+1};
		}
		sort(p+1,p+n+1);
		int fl=0,now=m,lst=0,nxt=0;
		for(int i=n;i>=1;i--){
			if(!now)break;
			if(now-p[i].second<0){
				if(!fl)fl=p[i].first*2;
				continue;
			}
			now-=p[i].second;
			if(p[i].second==1){
				if(!fl)lst=i;
				else nxt=i;
			}
		}
		if(lst&&p[nxt].first+p[lst].first<fl)ans++;
		return ;
	}
	vis[x]=0;
	dfs(x+1);
	vis[x]=1;
	dfs(x+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>op>>t;
	mi[0]=1;
	for(int i=1;i<=N-5;i++)mi[i]=1ll*mi[i-1]*2%mod;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>z[i];
		}
		if(op>=1&&op<=5){//5
			dfs(1);
			cout<<(mi[n]-ans+mod)%mod<<"\n";
		}else if(op>=7&&op<=9||op>=14&&op<=15){
			
		}else if(op==16){//1
			cout<<mi[n]<<"\n";
		}else if(op==17){//1
			sort(z+1,z+n+1);
			for(int i=1;i<=n;i++)vis[i]=1;
			vis[1]=0;
			dfs(n+1);
			cout<<mi[n]-ans<<"\n"; 
		}else if(op==18){//1
			cout<<mi[n]<<"\n";
		}
	} 
	return 0;
}/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
0 1
5 8
220765287 220765287 385102324 274559302 441530574
*/

