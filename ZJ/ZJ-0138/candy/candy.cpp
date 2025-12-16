#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,p,q,ans;
struct vt{int x,y;}s[100005];
bool cm(vt a,vt b){return a.x+a.y<b.x+b.y;}
bool cp(vt a,vt b){return a.x<b.x;}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)scanf("%lld%lld",&s[i].x,&s[i].y);
	sort(s+1,s+n+1,cm);
	p=s[1].x+s[1].y;
	sort(s+1,s+n+1,cp);
	for(int i=0;i<=n;i++)q+=s[i].x,ans=max(ans,(m-q)/p*2+i);
	printf("%lld",ans);
}
