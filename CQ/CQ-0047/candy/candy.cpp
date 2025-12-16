#include <bits/stdc++.h>
#define name "candy"
using namespace std;
typedef long long li;
const int N=100007;
struct candy{
	li x,y;
	bool operator<(const candy o)const{return x<o.x;}
} c[N];
li s[N];
int main(){
	freopen(name".in","r",stdin);
	freopen(name".out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	li n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>c[i].x>>c[i].y;
	sort(c+1,c+n+1);
	for(int i=1;i<=n;i++) s[i]=s[i-1]+c[i].x;
	li mn=0x3f3f3f3f3f3f3f3f,ans=0;
	for(int i=1;i<=n;i++) mn=min(mn,c[i].x+c[i].y);
	for(int i=0;i<=n;i++) if(s[i]<=m) ans=max(ans,i+((m-s[i])/mn)*2ll); else break;
	cout<<ans<<'\n';
	return 0;
}

/*
NOIP AK 47
rp++
qwq
qwqwq
qwqwqwq
qwqwqwqwq
qwqwqwqwqwq
//froepen("candies.in","w",stdin);
//freopen("candy1.ans","w",stdout);
Not using long long makes you see your ancestor with your 3 years' effect going away.
CCF didn't provide a sample that needs long long.
*/
