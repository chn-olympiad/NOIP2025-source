#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
pair<int,int> a[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	ll m,mi=LLONG_MAX,ans=0,t=LLONG_MAX,t2=0;
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&a[i].first,&a[i].second);
		mi=min(mi,(ll)a[i].first+a[i].second);
	}
	int tmp=mi/2;
	if(mi%2) tmp++;
	for(int i=1;i<=n;i++){
		if(a[i].first<tmp) m-=a[i].first,ans++,t2=max(t2,(ll)a[i].first);
		else t=min(t,(ll)a[i].first);
	}
	ans+=m/mi*2;
	m-=m/mi*mi;
	if(m+t2>=mi) ans++;
	m=m+t2-mi;
	if(m>=t) ans++;
	printf("%lld",ans);
	return 0;
}