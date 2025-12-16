#include <cstdio>
#include <iostream>
#include <algorithm>
using namespace std;
typedef long long ll;
const ll N=100005;
ll nn,m,value=1,ans;
struct Thing{
	ll v1,v2,v;
}t[N];
bool cmp(Thing t1,Thing t2){
	return t1.v1<t2.v1;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&nn,&m);
	for(ll i=1;i<=nn;i++){
		scanf("%lld%lld",&t[i].v1,&t[i].v2);
	}
	sort(t+1,t+nn+1,cmp);
	for(ll i=1;i<=nn;i++){
		t[i].v=t[i].v1+t[i].v2;
		if(t[i].v<t[value].v){
			value=i;
		}else if(t[i].v==t[value].v && t[i].v1<t[value].v1){
			value=i;
		}
	}
	if(m-m/t[value].v*t[value].v>=t[value].v1){
		ans=m/t[value].v*2+1;
	}else{
		ans=m/t[value].v*2;
	}
	for(ll i=1,cnt=m,cnt2=0;i<=nn;i++){
		if(i==value){
			continue;
		}
		cnt-=t[i].v1;
		cnt2++;
		if(cnt-cnt/t[value].v*t[value].v>=t[value].v1){
			ans=max(ans,cnt/t[value].v*2+1+cnt2);
		}else{
			ans=max(ans,cnt/t[value].v*2+cnt2);
		}
	}
	printf("%lld",ans);
	return 0;
}
