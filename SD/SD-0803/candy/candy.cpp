#include<iostream>
#include<algorithm>
using namespace std;
#define int long long
const int N=100010;
int n,m,s[N],ans,gob[N],lin[N],sub[N],cnt;
pair<int ,int > p[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>p[i].first>>p[i].second;
		s[i]=p[i].first+p[i].second;
	}
	sort(s+1,s+n+1);
	sort(p+1,p+n+1);
	for(int i=1;i<=n;i++){
		gob[++cnt]=s[i],lin[cnt]=m/s[i];
		sub[cnt]=sub[cnt-1]+lin[cnt];
		ans+=m/s[i]*2,m%=s[i];
	}
	int tot=0,majo=0;
	gob[++cnt]=m,lin[cnt]=1;
	for(int i=1;i<=n;i++){
		tot+=p[i].first;
		while(tot>majo+gob[cnt]*lin[cnt]&&cnt>0){
			majo+=gob[cnt]*lin[cnt];--cnt;
		}
		if(!cnt)break;
		int t=(tot-majo+gob[cnt]-1)/gob[cnt];
		lin[cnt]-=t,majo+=t*gob[cnt];
		ans=max( ans,(sub[cnt-1]+lin[cnt])*2+i );
	}
	cout<<ans<<endl;
	return 0;
}
/*
Everybody loves somebody.

考场10:04样例全过。 
*/
