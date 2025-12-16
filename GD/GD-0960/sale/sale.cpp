#include<iostream>
#include<cstdio>
#include<cstring>
#include<vector>
#include<algorithm>
using namespace std;
typedef long long ll;
const int N=5005,mod=998244353;
int MOD(ll x){return x%mod;}
int add(int x){if(x<0)x+=mod;if(x>=mod)x-=mod;return x;}
int bian,T,n,m,a[N];
struct node{
	int x,y;
}b[N];
ll c[N],d[N];
bool cmp(node a,node b){
	if(a.x==b.x)return a.y>b.y;
	return a.x>b.x;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>bian>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(bian<=5){
			ll ans=0;
			for(int I=0;I<(1<<n);I++){
				int cnt1=0,cnt2=0;
				for(int i=1;i<=n;i++)if((I>>(i-1))&1)b[i]=(node){2*a[i],1},c[++cnt1]=a[i];
				else b[i]=(node){a[i],2},d[++cnt2]=a[i];
				sort(b+1,b+n+1,cmp);
				sort(c+1,c+cnt1+1);
				sort(d+1,d+cnt2+1);
				ll sum=0,value=0;
				for(int j=1;j<=n;j++)if(value+b[j].y<=m){
					value+=b[j].y;
					if(b[j].y==1)sum+=b[j].x/2;
					else sum+=b[j].x;
				}
				ll maxn=0;
//				for(int i=1;i<=cnt1;i++)cout<<c[i]<<" ";cout<<"\n";
//				for(int i=1;i<=cnt2;i++)cout<<d[i]<<" ";cout<<"\n";
				for(int i=1;i<=cnt1;i++)c[i]+=c[i-1];
				for(int i=1;i<=cnt2;i++)d[i]+=d[i-1];
				for(int i=cnt2+1;i>=1&&2*(cnt2-i+1)<=m;i--)maxn=max(maxn,d[cnt2]-d[i-1]+c[cnt1]-c[max(0,cnt1-(m-2*(cnt2-i+1)))]);
//				cout<<I<<": "<<sum<<" "<<maxn<<"\n";
				if(sum==maxn)ans++;
			}
			cout<<ans<<"\n";
		}else if(bian==18){
			ll ans=1;
			for(int i=1;i<=n;i++)ans=add(ans+ans);
			cout<<ans<<"\n";
		}
	}
	return 0;
}
