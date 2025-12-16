#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=8050;
int t,n,m;
ll ans;
struct abc{
	int p,dep,hei;
}a[N];
bool cmp(abc x,abc y){
	if(x.dep==y.dep)
		return x.p<y.p;
	return x.dep>y.dep;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		ans=0;
		memset(a,0,sizeof(a));
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>a[i].p;
		}
		for(int v=1;v<=m;v++)
			for(int i=1;i<=n;i++)
				a[a[i].p].hei=max(a[i].hei+1,a[a[i].p].hei);
		for(int v=1;v<=m;v++)
			for(int i=1;i<=n;i++)
				a[i].dep=a[a[i].p].dep+1;
		for(int i=1;i<=n;i++)
			ans+=a[i].hei+1;
		sort(a+1,a+1+n,cmp);
		for(int i=1;i<=n;i++)
			if(a[i].p==a[i-1].p)
				ans+=a[i].dep-2;
		cout<<ans<<endl;
	}
	return 0;
}
