#include<bits/stdc++.h>
using namespace std;
#define int long long
#define x first
#define y second
typedef pair<int,int> pii;
const int N=200010;
int n,m,mn=0x3f3f3f3f,s,ans;
pii p[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>p[i].x>>p[i].y;
		mn=min(mn,p[i].x+p[i].y);
	}
	sort(p+1,p+n+1);
	int i=1;
	bool fl=false;
	for(;i<n;i+=2){
		int tt=p[i].x+p[i+1].x;
		if(tt<=mn&&(s+tt)<=m) s+=tt,ans+=2;
		else{
			fl=true;
			break;
		}
	}
	if(fl||i>=n){
		ans+=((m-s)/mn)*2;
		s+=((m-s)/mn)*mn;
	}
	if(i!=1&&m-s+p[i-1].x>=mn) cout<<ans+1;
	else if(s+p[i].x<=m) cout<<ans+1;
	else cout<<ans;
	return 0;
}
