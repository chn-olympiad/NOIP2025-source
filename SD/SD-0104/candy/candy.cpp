#include<bits/stdc++.h>
#define ll long long
#define INF 0x3f3f3f3f
#define LINF 0x3f3f3f3f3f3f3f3f
using namespace std;
const int N=1e6+9;
int n,mini=1;
ll m,x[N],y[N];
ll ans,a[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(x[i]+y[i]<x[mini]+y[mini]){
			mini=i;
		}
	}
	for(int i=1;i<=n;i++){
		if(i==mini) continue;
		a[i]=x[i];
	}
	sort(a+1,a+1+n);
	ans=(m/(x[mini]+y[mini])*2);
	m%=(x[mini]+y[mini]);
	bool flag=0;
	if(m>=x[mini]){
		m-=x[mini];
		ans++;
		flag=1;
	}
	int id=2;
	ll res=ans;
	for(int i=2;i<=n;i++){
		if(id>n) break;
		ll num=0;
		if(i&1){
			if(flag) num=y[mini];
			else num=x[mini];
		}else{
			if(flag) num=x[mini];
			else num=y[mini];
		}
		m+=num;
		res--;
		while(id<=n&&m>=a[id]){
			m-=a[id];
			res++;
			id++;
		}
		ans=max(ans,res);
	}
	cout<<ans<<"\n";
	return 0;
}
