#include<bits/stdc++.h>
#define ll long long
#define PII pair<int,int>
using namespace std;
const ll N=1e5+10,INF=0x3f3f3f3f;
ll n,m,x,y,minh=2*INF,minn,ans,f[N],cnt=0;
PII a[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d %d",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d %d",&x,&y);
		a[i].first=x,a[i].second=y;
		if(x+y<minh){
			minn=i;
			minh=x+y;
		}
	}
	for(int i=1;i<=n;i++){
		if(a[i].first<a[minn].first||a[i].first<a[minn].second)f[++cnt]=a[i].first;
	}
	sort(f+1,f+1+cnt);
	for(int i=0;i<=cnt;i++){
		ll res=0;
		m-=f[i],res+=i;
		res+=m/minh*2;
		if(m%minh>a[minn].first)res++;
		ans=max(ans,res);
	}
	cout<<ans<<"\n";
	return 0;
}
