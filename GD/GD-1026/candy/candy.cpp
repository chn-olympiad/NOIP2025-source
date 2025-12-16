#include<bits/stdc++.h> 
#define LL long long 
#define rep(i,X,Y) for(int i=(X);i<=(Y);i++)
#define PII pair<int,int>
#define fr first
#define sc second
using namespace std;
const int N=1e5+10;
int n,x[N],y[N]; LL m;
PII p[N];
bool cmp(PII x,PII y) {
	return x.fr<y.fr;
}
int main() {
	ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int mn=2e9+1;
	rep(i,1,n) {
		cin>>x[i]>>y[i]; p[i]={x[i],y[i]};
		mn=min(mn,x[i]+y[i]);
	}
	sort(p+1,p+n+1,cmp);
	LL ans=0,cnt=0;
	rep(i,1,n) {
		if(m>=p[i].fr) {
			ans=max(ans,cnt+m/mn*2);
			cnt++; m-=p[i].fr;
		}
	}
	ans=max(ans,cnt+m/mn*2);
	cout<<ans;
	return 0;
}
