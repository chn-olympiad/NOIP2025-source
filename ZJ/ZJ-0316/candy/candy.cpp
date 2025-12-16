#include<bits/stdc++.h>
#define int long long
#define inf 1000000000000000
using namespace std;
const int N=2e5+5;
int n,m,ans1,ans2,minn=inf,miny=inf,mm;
int a[N];
void solve1(){
	int l=1;
	for(;l<=n;l+=2){
		if(a[l]+a[l+1]<=minn){
			ans1+=2,m-=a[l]+a[l+1];
		}
		else break;
	}
	ans1+=m/minn*2;
	m%=minn;
	if((l<=n&&m>=a[l]))ans1++;
}
void solve2(){
	if(a[1]>m)return;
	ans2=1;m-=a[1];
	int l=2;
	for(;l<=n;l+=2){
		if(a[l]+a[l+1]<=minn){
			ans2+=2,m-=a[l]+a[l+1];
		}
		else break;
	}
	ans2+=m/minn*2;
	m%=minn;
	if((l<=n&&m>=a[l]))ans2++;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n>>m;
	mm=m;
	for(int i=1;i<=n;i++){
		int x,y;
		cin>>x>>y;
		minn=min(minn,x+y);
		a[i]=x;
	}
	if(n==1){
		ans1=m/minn;
		if(m%minn>=a[1])ans1++;
		cout<<ans1;
		return 0;
	}
	sort(a+1,a+n+1);
	solve1();
	m=mm;
	solve2();
	cout<<max(ans1,ans2);
	return 0;
}

