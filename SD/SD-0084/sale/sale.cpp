#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10,mod=998244353;
int pre[N],c[N],f[N];
struct node{
	int nm,flg;
}a[N];
int n,m;
int solve();
bool cmp(node a,node b){
	return a.nm*b.flg>b.nm*a.flg;
}
bool cmp1(node a,node b){
	return a.nm>b.nm;
}
int ksm(int a,int b){
	int t=a,ans=1;
	while(b){
		if(b&1) ans=ans*t%mod;
		t=t*t%mod;
		b>>=1;
	}
	return ans;
}
signed main(){
	ios::sync_with_stdio(false);cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	int cid,t;
	cin>>cid>>t;
	while(t--){
		int ans=0,tg=1;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].nm;
		c[i]=a[i].nm;
		if(a[i].nm!=a[i-1].nm) tg=0;
	}
	if(tg){
		cout<<0<<"\n";
		continue;
	}
	if(m==2){
		sort(c+1,c+n+1);
		sort(a+1,a+n+1,cmp1);
		int ans=0;
		for(int i=1;i<=1;i++){
			for(int j=1;j<=n;j++){
				int tg=1;
				if(a[j].nm*2>a[i].nm&&a[j].nm<a[i].nm){
					int p=lower_bound(c+1,c+n+1,a[i].nm-a[j].nm)-c-1;
//					cout<<j<<" "<<p<<"\n";
					tg=(ksm(2,p)+mod)%mod;
					ans=(ans+tg)%mod;
				}
			}
		}
			
		cout<<(ksm(2,n)-ans+mod)%mod<<"\n";
		continue;
	}
//	for(int i=1;i<=n;i++) cout<<a[i].nm<<" ";
	for(int i=0;i<(1<<n);i++){
		int fl=1;
		for(int j=1;j<=n;j++){
			a[j].nm=c[j];
			a[j].flg=(i>>(j-1))&1;
			a[j].flg++;
		}
		sort(a+1,a+n+1,cmp);
		if(solve()) ++ans;
	}
	cout<<ans<<"\n";
	}
	return 0;
}
int solve(){
	int t=m,as=0;
	for(int i=1;i<=n;i++){
		if(a[i].flg<=t) t-=a[i].flg,as+=a[i].nm;
	}
	memset(f,0,sizeof(f));
	for(int i=1;i<=n;i++){
		for(int j=m;j>=a[i].flg;j--){
			f[j]=max(f[j],f[j-a[i].flg]+a[i].nm);
		}
	}
	int maxx=0;
	for(int j=0;j<=m;j++) maxx=max(maxx,f[j]);
	if(as!=maxx) return 0;
	return 1;
}
//0 5
//5 1
//62843287 392303206 391963946 382027025 329459919
//5 8
//141984342 209310020 209310020 351294362 418620040
//5 6
//242586232 485172464 276695101 376509407 99814306
//5 5
//348937018 765410894 382705447 394760285 382705447
//5 3
//297805338 297805338 257080130 257080130 40725208
