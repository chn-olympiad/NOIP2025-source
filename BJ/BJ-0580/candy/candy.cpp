#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
int n,id;
ll m,x[N],y[N],cc;
ll tmp,ans,down,Ans,mn=LONG_LONG_MAX;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		mn=min(mn,x[i]+y[i]);
	}
	sort(x+1,x+1+n);
	tmp=m-(m/mn)*mn;
	id=1;
	//cout<<mn<<endl;
	while(id<=n && x[id]<=tmp){
		ans++;
		down+=x[id];
		tmp-=x[id];
		//cout<<x[id]<<endl;
		id++;
	}
	//cout<<ans<<' '<<down<<endl;
	cc=tmp;
	tmp+=mn;
	
	while(id<n && x[id]+x[id+1]<=tmp){
		//cout<<"id:"<<' '<<x[id]<<' '<<x[id+1]<<' '<<"tmp:"<<tmp<<endl<<endl;
		ans+=2;
		down+=x[id]+x[id+1];
		tmp=tmp-(x[id]+x[id+1]);
		if(tmp<=mn)tmp+=mn;
		id+=2;
		//cout<<tmp<<' '<<mn<<' '<<cc<<endl;
	}
	//cout<<x[id]<<' '<<x[id+1]<<endl;
	//cout<<ans<<' '<<down<<endl;
	if(id<=n){
		ll Ans=max(ans+(m-down)/mn*2,ans+1+(m-down-x[id])/mn*2);
		//cout<<'M'<<m-down-x[id]<<' '<<m-down<<endl;
		printf("%lld",Ans);
	}
	else{
		ll Ans=ans+(m-down)/mn*2;
		printf("%lld",Ans);
	}
	return 0;
}