#include <bits/stdc++.h>

using namespace std;

#define int long long
#define pii pair<int,int>
#define pb emplace_back
#define piii pair<int,pair<int,int>>
#define fi fisrt
#define se second

const int N=100010;

int n,m,ans;

struct jcd{
	int x,y;
}f[N];

int a[N],pr[N],m1;

bool cmp(jcd a,jcd b){
	return (a.x+a.y)<(b.x+b.y);
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>f[i].x>>f[i].y;
		a[i]=f[i].x;
	}
	sort(a+1,a+1+n);
	sort(f+1,f+1+n,cmp);
	for(int i=1;i<=n;i++)
	pr[i]=pr[i-1]+a[i];
	int o=(f[1].x+f[1].y);
	m1=m-pr[n];int l=n;
	while(m1<0){
		m1+=a[l];
		l--;
	}
	for(;l>=0;l--){
		ans=max(ans,l+((m1/o)*2));
		m1+=a[l];
	}
	cout<<ans;
	return 0;
}
