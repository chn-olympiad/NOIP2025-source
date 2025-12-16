#include <bits/stdc++.h>
using namespace std;
#define int long long
typedef pair<int,int> pii;
#define fi first
#define se second
#define mp make_pair
#define pb push_back
const int N=1e5+10,INF=0x3f3f3f3f3f3f3f3f,mod=1e9+7;
int n,m;
pii p[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>p[i].fi>>p[i].se;
	sort(p+1,p+1+n);
	int mns=INF,mni;
	for(int i=1;i<=n;i++){
		if(p[i].fi+p[i].se<mns){
			mns=p[i].fi+p[i].se;
			mni=i;
		}
	}
	int ans=0,lsti=0;
	ans=2*(m/mns)+((m%mns>=p[mni].fi)?1:0);
	int tans=0;
	for(int i=1;i<=n;i++){
		if(i==mni)continue;
		if(p[i].fi+p[lsti].fi<=mns){
			if(p[i].fi<=m){
				m-=p[i].fi;
				tans++;
				ans=max(ans,tans+2*(m/mns)+((m%mns>=p[mni].fi)?1:0));
				lsti=i;
			}else goto End;
		}else break;
	}
//	cerr<<"!!! "<<ans<<' '<<m<<endl;
	tans+=2*(m/mns);
	m%=mns;
	if(m>=p[mni].fi)tans++;
	End:;
	cout<<max(ans,tans)<<endl;
	return 0;
}

