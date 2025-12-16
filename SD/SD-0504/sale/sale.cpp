#include<bits/stdc++.h>
using namespace std;
typedef pair<int,int> PII;
const int mod=998244353;
PII p[10010];
int n,m;
int a[10010],b[10010];
bool st[10010];
int ans;
bool cmp(PII l,PII r){
	if(l.first!=r.first) return l.first<r.first;
	return l.second>r.second;
}

void dfs(int now){
	if(now==n+1){
		int r=m,sum=0,pos,tot=0;
		for(int i=1;i<=n;i++) p[i]={b[i],a[i]};
		sort(p+1,p+1+n,cmp);
		for(int i=1;i<=n;i++){
			if(r-p[i].first>=0) r-=p[i].first,sum+=p[i].second,pos=i;
			else break;
		}
		for(int i=pos+1;i<=n;i++) tot+=p[i].second;
		if(sum>=tot){
			ans++;
		}
		return;
	}
	b[now]=1;
	dfs(now+1);
	b[now]=2;
	dfs(now+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cout.tie(0)->sync_with_stdio(0);
	int c,T;
	cin>>c>>T;
	if(c<=5){
		while(T--){
			ans=0;
			for(int i=1;i<=n;i++) a[i]=st[i]=b[i]=0;
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			dfs(1);
			cout<<ans%mod<<"\n";
		}
	}
	else if(c<=15){
		while(T--){
			ans=0;
			for(int i=1;i<=n;i++) a[i]=st[i]=0;
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			for(int i=1;i<=n;i++){
				for(int j=i+1;j<=n;j++){
					if(a[i]>=a[j]) ans++;
				}
			}
			for(int i=1;i<=n;i++){
				for(int j=i+1;j<=n;j++){
					for(int k=1;k<=n;k++){
						if(k==i or k==j) continue;
						for(int l=k+1;l<=n;l++){
							if(a[i]+a[j]>=a[l]+a[k]) ans++;
						}
					}
				}
			}	
			cout<<ans%mod<<"\n";
		}
	}
	return 0;
}
