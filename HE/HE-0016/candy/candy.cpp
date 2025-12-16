#include<bits/stdc++.h>
#define LL long long
using namespace std;
const int N=5e5+10;
LL n,m;
struct nod{LL a,b;}s[N];
bool cmp(nod x,nod y){return x.a<y.a;}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	cin>>n>>m;
	LL Min=2e18;
	for(int i=1;i<=n;i++){
		cin>>s[i].a>>s[i].b;
		Min=min(Min,s[i].a+s[i].b);
	}
	sort(s+1,s+1+n,cmp);
	LL h=0,ans=(m/Min)*2;
	for(int i=1;i<=n;i++){
		h+=s[i].a;
		if(h>m)break;
		ans=max(ans,i+(m-h)/Min*2);
	}
	cout<<ans;
	return 0;
}
