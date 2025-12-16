#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5;
const long long mod=998244353;
int c,t,n,m,a[N],w[N];
long long ans;
struct qu{
	int d,num;
	bool operator < (const qu &y) const{return num<y.num;}
};
void solve(int x){
	if(x==n+1){
		priority_queue<qu> q;
		qu g;
		for(int i=1;i<=n;i++){
			g.d=i;
			g.num=a[i]*w[i];
			q.push(g);
		}
		int p=m;
		for(int i=1;i<=n;i++){
			g=q.top();
			q.pop();
			int pa=3-w[g.d];
			if(p==1&&pa==2)
				return;
			if(p==0)
				break;
			p-=pa;
		}
		ans=(ans+1)%mod;
		return;
	}
	w[x]=2;
	solve(x+1);
	w[x]=1;
	solve(x+1);
}
int main(){
    freopen("sale.in","r",stdin);
   freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		solve(1);
		cout<<ans;
		ans=0;
	}
    return 0;
}
