#include<bits/stdc++.h>
using namespace std;
long long n,m;
long double c[100010][2];
//long long t[100010];
bool buy1[100010]; 
struct CANDY{
	long long x,y,num,tot;
}cd[100010];
bool cmp(CANDY a,CANDY b){
	if(a.x!=b.x) {
		return a.x<b.x;
	}
	if(a.tot!=b.tot) {
		return a.tot<b.tot;
	}
	return a.num<b.num;
}
long long ans=0;
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
	cin>>n>>m;
	if(n==1) {
		for(long long i=1;i<=n;i++) {
			cin>>c[i][0]>>c[i][1];
//			t[i]=t[i][0]+t[i][1];
		}
		long long tot=0;
		while(tot<=m) {
			ans++;
			tot+=c[1][ans%2];
		}
		cout<<ans<<endl;
		return 0;
	}
	for(long long i=1;i<=n;i++){
		cin>>cd[i].x>>cd[i].y;
		cd[i].tot=cd[i].x+cd[i].y;
		cd[i].num=i;
	}
	sort(cd+1,cd+n+1,cmp);
	long long minn=LLONG_MAX;
	for(long long i=1;i<=n;i++){
		minn=min(minn,cd[i].tot);
	}
	for(long long i=1;i<=n;i+=2){
		if(cd[i].x+cd[i+1].x<minn){
			buy1[i]=buy1[i+1]=true;
			ans+=2;
			m-=cd[i].x+cd[i+1].x;
			swap(cd[i].x,cd[i].y);
			swap(cd[i+1].x,cd[i+1].y); 
		}else break;
	}
	ans+=2*(m/minn);
	m-=minn*(ans/2);
	for(long long i=1;i<=n&&cd[i].x<=m;i++){
		m-=cd[i].x;
		ans++;
	}
	cout<<ans<<endl;
	return 0;
}
