#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=998244353;
int c,t,n,m;
ll a[5005];
int w[5005];
int head[5005],cnt=0,ru[5005];
struct edge{
	int to,next;
	bool mu=false;
}e[2500000];
void addedge(int u,int v,bool flag){
	cnt++;
	e[cnt].to=v; e[cnt].next=head[u]; e[cnt].mu=flag;
	head[u]=cnt;
}
priority_queue<int,vector<int>,greater<int> > q;
ll inv[5005]={1,1},jie[5005]={0,1};
ll ksm(ll a,ll p){
	ll ans=1;
	while(p){
		if(p&1) ans=ans*a%mod;
		a=a*a%mod;
		p>>=1;
	}
	return ans;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	for(int i=2;i<=5000;i++){
		jie[i]=jie[i-1]*i%mod;
	}
	inv[5000]=ksm(5000,mod-2);
	for(int i=4999;i>1;i--){
		inv[i]=inv[i+1]*(i+1)%mod;
	}
	while(t--){
		cnt=0;
		memset(a,0,sizeof(a));
		memset(e,0,sizeof(e));
		memset(w,0,sizeof(w));
		memset(head,0,sizeof(head));
		memset(ru,0,sizeof(ru));
		cin >> n >> m;
		for(int i=1;i<=n;i++){
			cin >> a[i];
		} 
		sort(a+1,a+1+n);
		for(int i=1;i<n;i++){
			for(int j=1;j<i&&a[i]>a[j]*2;j++){
				addedge(i,j,true);
				ru[j]++;
			}
		}
		for(int i=1;i<n;i++){
			if(a[n]>a[i]*2){
				addedge(n,i,true);
				ru[i]++;
			}else{
				addedge(i,n,false);
				ru[n]++;
			}
		}
		for(int i=1;i<=n;i++){
			if(ru[i]==0){
				q.push(i);
			}
		}
		bool vic=false;
		while(!q.empty()){
			int now=q.top();
			q.pop();
			for(int i=head[now];i;i=e[i].next){
				int to=e[i].to; bool f=e[i].mu;
				if(f==false){
					w[now]=1; w[to]=2;
					if(m<2){
						vic=true;
						break;
					}else{
						m--;
					}
				}else{
					ru[to]--;
					if(ru[to]==0) q.push(to);
				}
			}
			if(vic) break;
		}
		int num=0;
		for(int i=1;i<=n;i++){
			if(!w[i]) num++;
		}
		
		if(2*num<=m-2){
			cout << 0 << endl;
		}else{
			ll ans=0;
			for(int tw=max(m-2-num+1,0);tw<=num;tw++){
				int numone=num-tw;
				ans=(ans+jie[num]*inv[numone]%mod*inv[tw]%mod)%mod;
			}
			cout << (ksm(2,n)-ans+mod)%mod << endl;
		}
	}
	return 0;
}
