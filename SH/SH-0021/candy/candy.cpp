#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
inline ll read(){
	ll c=0,f=1; char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		c=(c<<1)+(c<<3)+(ch^48);
		ch=getchar();
	}
	return c*f;
}
inline void write(ll x){
	if(x<0) x=-x,putchar('-');
	if(x>9) write(x/10);
	putchar('0'+x%10);
}
const ll N=100009;
ll n,m;
ll ev[N],od[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(ll i=1;i<=n;i++){
		ll x=read(),y=read();
		ev[i]=x+y;
		od[i]=x;
	}
	sort(ev+1,ev+n+1);
	sort(od+1,od+n+1);
	ll ans=0,sum=0;
	for(ll i=0;i<=n;i++){
		sum+=od[i];
		ll cur=i;
		ll lft=m-sum;
		cur+=lft/ev[1] *2;
		ans=max(ans,cur);
	}
	write(ans),puts(""); 
	return 0; 
} 
