#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=2e5+10;
struct node{
	ll id,val,bi;
}k[N*2];
ll n,m,canx[N],cany[N],rnt,cnt,sum,ans;
ll read(){
	ll x=0,f=1;
	char ch=getchar();
	while(ch>'9'||ch<'0'){
		if(ch=='-')
			f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+(ch-'0');
		ch=getchar();
	}
	return x*f;
}
ll cmp1(node x,node y){
	return x.bi<y.bi;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	for(ll i=1;i<=n;i++){
		canx[i]=read();
		cany[i]=read();
		k[++cnt].id=1;
		k[cnt].bi=canx[i]*2;
		k[cnt].val=canx[i];
		k[++cnt].id=2;
		k[cnt].bi=(canx[i]+cany[i]);
		k[cnt].val=canx[i]+cany[i];
	}
	sort(k+1,k+1+cnt,cmp1);
	for(ll i=1;i<=cnt;i++){
		if(m==0)
			break;
		if(k[i].id==1){
			if(m>k[i].val){
				m-=k[i].val;
				ans++;
			}
		} 
		if(k[i].id==2){
			if(m>k[i].val){
				ans+=(m/k[i].bi)*2;
				m-=(m/k[i].val)*k[i].val;
			}
		}
	}
	cout<<ans<<"\n";
	return 0;
}
