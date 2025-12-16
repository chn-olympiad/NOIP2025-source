#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353,N=5e4+10;
int T,c,n,m,ans,b[N],a[N],cnt=0;
struct re{
	int x,id,b;
	double sum;
}v[N]; 
bool cmp(re x,re y){
	if(x.sum!=y.sum)return x.sum>y.sum;
	if(x.x!=y.x)return x.x>y.x;
	return x.id<y.id;
}
void fun(int x){
	if(x==n+1){
		int sum=0;
		for(int i=1;i<=n;i++){
			v[i].sum=double(a[i]*1.0/b[i]*1.0);
			v[i].x=a[i];v[i].id=i;v[i].b=b[i];
		}
		sort(v+1,v+1+n,cmp);
		int mm=m;
		for(int i=1;i<=n;i++){
			if(mm>=v[i].b){
				sum+=v[i].b;
				mm-=v[i].b;
			}
		}
		if(sum>ans)ans=sum,cnt=1;
		else if(sum==ans)cnt++;
		cnt%=mod;
		return;
	}
	b[x]=1;fun(x+1);
	b[x]=2;fun(x+1);
}
void solve(){
	ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	fun(1);
	cout<<cnt%mod<<'\n';
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		solve();
	}
	return 0;
}

