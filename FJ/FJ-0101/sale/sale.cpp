#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5005,mod=998244353;
ll T,n,m,c,w[N],ai[N],q1[N],q2[N],cnt1,cnt2,q3[N],ans,p[N];
pair<ll,ll> a[N];
int cmp(int i,int j,int s){
	if(!i){
		if(s>1)return 1;
		return -1;
	}
	if(!j)return 0;
	if(s<=1)return 0;
	ll maxn1=ai[q1[i]]*2,maxn2=ai[q2[j]];
	if(maxn1>maxn2)return 0;
	return 1;
}
void dfs(int dep){
	if(dep==n+1){
		int i=cnt1,j=cnt2;
		int cnt3=0,s=m;
		while(i>0||j>0){
			if(s==0)break;
			if(cmp(i,j,s)==0){
				q3[++cnt3]=q1[i];
				--s;
				--i;
			}else if(cmp(i,j,s)==1){
				s-=2;
				--j;
			}else break;
		}
//		cout <<i<<" "<<j<<"\n";
		if(!j)++ans;
		else{
			if(s==1){
				if(i<cnt1&&ai[q2[j]]>ai[q1[i+1]]){
//					cout <<i<<" "<<j<<" "<<s<<"\n";
//					for(int i2=1;i2<=cnt1;i2++)cout <<q1[i2]<<" ";
//					cout <<"\n";
//					for(int i2=1;i2<=cnt2;i2++)cout <<q2[i2]<<" ";
//					cout <<"\n\n";
					return;
				}
				ans++;
			}else{
				if(i-1<cnt1&&ai[q2[j]]>ai[q1[i+1]]+ai[q1[i+2]]){
//					cout <<i<<" "<<j<<" "<<s<<"\n";
//					for(int i2=1;i2<=cnt1;i2++)cout <<q1[i2]<<" ";
//					cout <<"\n";
//					for(int i2=1;i2<=cnt2;i2++)cout <<q2[i2]<<" ";
//					cout <<"\n\n";
					return; 
				}
				ans++;
			}
		}
		return;
	}
	q1[++cnt1]=-a[dep].second;
	dfs(dep+1);
	--cnt1;
	q2[++cnt2]=-a[dep].second;
	dfs(dep+1);
	--cnt2;
}
void solve(){
	cin >>n>>m;
	p[0]=1;
	for(int i=1;i<=n;i++){
		cin >>a[i].first;
		ai[i]=a[i].first; 
		a[i].second=-i;
		p[i]=p[i-1]*2%mod;
	}
	sort(a+1,a+1+n);
	bool f=1;
	for(int i=2;i<=n;i++){
		if(a[i]!=a[i-1])f=0;
	}
	if(f){
		cout <<p[n]<<"\n";
		return;
	}
	if(m==2*n-1){
		cout <<p[n]<<"\n";
		return;
	}if(m==2*n-2){
		ans=p[n];
		if(a[1].first*2>a[2].first&&a[1].first<a[2].first){
			(ans+=mod-1)%=mod;
		}
		cout <<ans<<"\n";
		return;
	}
	if(m==2){
		ans=p[n];
		for(int i=1;i<n;i++){
			for(int j=i+1;j<n;j++){
				ll v1=a[j].first,v2=a[i].first,v3=a[n].first;
//				cout <<v1<<" "<<v2<<" "<<v1+v2<<" "<<v1*2<<" "<<v3<<"\n";
				if(v1*2>v3){
					if(v1+v2<v3){
						(ans+=mod-p[i-1])%=mod;
					}
				}
			}
		}
		for(int i=1;i<n;i++){
			ll v1=a[i].first,v3=a[n].first;
			if(v1*2>v3){
				if(v1<v3){
					(ans+=mod-1)%=mod;
				}
			}
		}
		cout <<ans<<"\n";
		return;
	}
	ans=0;
	dfs(1);
	cout <<ans<<"\n";
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >>c>>T;
	while(T--){
		solve();
	}
}
/*
0 1
5 2
314776864 314776864 569094884 254318020 284547442
*/
