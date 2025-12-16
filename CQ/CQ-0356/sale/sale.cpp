#include <bits/stdc++.h>
using namespace std;
const int MAXN=1e5+5,mod=998244353;
int cn,t,n,m,dt,a[35];
long long ans;
struct l{
	int a,val;
}num[MAXN],tnum[MAXN];
bool cmp(l a,l b){
	if(a.a*b.val==b.a*a.val){
		return a.a>b.a;
	}
	return a.a*b.val>b.a*a.val;
}
void dfs(int now){
	if(now==n){
		for(int i=1;i<=n;i++){
			tnum[i]=num[i];
		}
		sort(tnum+1,tnum+n+1,cmp);
		int lm=m,maxt=0,minta=1e9+7,mintb=1e9+7;
		long long dt=0;
		for(int i=1;i<=now;i++){
			if(lm>=tnum[i].val){
				if(tnum[i].val==1){
					if(minta>tnum[i].a){
						mintb=minta;
						minta=tnum[i].a;
					}
					else if(mintb>tnum[i].a){
						mintb=tnum[i].a;
					}
				}
				lm-=tnum[i].val;
			}
			else{
				maxt=max(maxt,tnum[i].a);
			}
		}
		
		if((!(lm==1&&minta<maxt))&&!(lm==0&&minta+mintb<maxt)){
			ans++;
		}
		return ;
	}
	num[now+1].a=a[now+1];
	num[now+1].val=1;
	dfs(now+1);
	num[now+1].a=a[now+1];
	num[now+1].val=2;
	dfs(now+1);
	return ;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
    cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
    cin>>cn>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(0);
		cout<<ans<<'\n';
		ans=0;
	}
	return 0;
}
/*
112->1 3 2.5   121
212->0.5 3 2.5 122
*/
