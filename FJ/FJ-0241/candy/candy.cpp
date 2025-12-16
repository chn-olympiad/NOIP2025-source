#include<bits/stdc++.h>
using namespace std;
long long n,m,ans,min1,num,ip;
struct P{
	long long a,b;
}s[100005];
bool cmp(P x,P y){
	return x.a<y.a;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) scanf("%lld%lld",&s[i].a,&s[i].b);//cin>>s[i].a>>s[i].b;
	sort(s+1,s+1+n,cmp);
	min1=s[1].a+s[1].b;
	for(int i=1;i<=n;i++) min1=min(min1,s[i].a+s[i].b);
	for(int i=1;i<=n;i++){
		if(s[i].a+s[i].b==min1){
			ip=i;
			break;
		}
	}
	for(int i=0;i<=n;i++){
		if(i!=ip) num+=s[i].a;
		if(ip>i) ans=max(ans,2*((m-num)/min1)+i);
		else{
			if((m-num)%min1>=s[ip].a) ans=max(ans,2*((m-num)/min1)+i);
			else ans=max(ans,2*((m-num)/min1)+i-1);
		}
	}
	cout<<ans<<endl;
	return 0;
}
