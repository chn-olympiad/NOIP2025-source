#include<bits/stdc++.h>
#define int long long
#define N 100005
#define endl "\n"
using namespace std;
int n,m,a[N];
struct node{
	int a,b;
}e[N];
bool cmpe(node x,node y){
	if(x.a+x.b==y.a+y.b) return x.b<y.b;
	return x.a+x.b<y.a+y.b;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;++i){
		cin>>a[i]>>e[i].b;
		e[i].a=a[i];
	}
	sort(e+1,e+1+n,cmpe);
	sort(a+1,a+1+n);
	int i=1,ans=0,sum=e[1].a+e[1].b;
	while(i<=n&&m>=a[i]&&(a[i]*2<=sum)){
		if(m<sum+a[i]&&m>=sum&&(i==n||a[i]+a[i+1]>sum)) break;
		m-=a[i];
		++ans;
		++i;
	}
//	cout<<ans<<" "<<m/sum*2<<"\n";
	ans+=m/sum*2;
	m%=sum;
	while(i<=n&&m>=a[i]){
		m-=a[i];
		++ans;
		++i;
	}
	cout<<ans;
	return 0;
}

