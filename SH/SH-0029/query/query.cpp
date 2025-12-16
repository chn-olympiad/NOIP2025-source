#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const int N=5e4+5;
ll read(){
	char c; ll f=1,ss=0;
	c=getchar();
	while(c>'9'||c<'0'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		ss=ss*10+c-'0';
		c=getchar();
	}
	return f*ss;
}
ll n,qq,mod,a[N],s[N],st[N][20],pos[N][20],ans[N],da[70];
struct node{
	ll o,l,r,maxn,posn;
	bool operator <(const node &k) const{
		return k.maxn>maxn;
	}
};
priority_queue<node> q;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read(); 
	for(ll i=1;i<=n;i++) a[i]=read();
	for(ll i=1;i<=n;i++) st[i][0]=st[i-1][0]+a[i],pos[i][0]=i;
	for(ll k=1;k<=18;k++){
		for(ll i=1;i+(1<<(k-1))<=n;i++){
			if(st[i][k-1]>st[i+(1<<(k-1))][k-1]){
				st[i][k]=st[i][k-1]; pos[i][k]=pos[i][k-1];
			}
			else st[i][k]=st[i+(1<<(k-1))][k-1],pos[i][k]=pos[i+(1<<(k-1))][k-1];
		}
	}
	qq=read();
	while(qq--){
		while(!q.empty()) q.pop();
		ll lq,rq; lq=read(),rq=read();
		for(ll i=1;i<=n;i++){
			ll lcur=i+lq-1,rcur=i+rq-1;
			if(lcur>n) break;
			if(rcur>n) rcur=n;
			ll len=rcur-lcur+1,mn,pcur;
			len=log2(len);
			if(st[lcur][len]>st[rcur-(1<<len)+1][len]){
				mn=st[lcur][len],pcur=pos[lcur][len];
			}
			else{
				mn=st[rcur-(1<<len)+1][len],pcur=pos[rcur-(1<<len)+1][len];
			}
			q.push({i,lcur,rcur,mn-st[i-1][0],pcur});
		}
		memset(ans,0,sizeof ans);
		ll tot=0,mi=1,ma=n; ll cnt=0;
		while(tot<n){
			node u=q.top(); q.pop(); 
			//cout<<u.o<<" "<<u.l<<" "<<u.r<<" "<<u.maxn<<" "<<u.posn<<'\n';
			for(ll i=u.o;i<=u.posn;i++){
				//cout<<ans[i]<<"\n";
				if(!ans[i]) ans[i]=u.maxn,tot++;
//				if(mi==i) mi=u.posn+1;
//				if(ma==i) ma=u.o-1;
			}
			ll tg=0;
			if(u.posn+1>u.r) continue;
			for(ll i=u.posn+1;i<=u.r;i++){
				if(!ans[i]){
					tg=1; break;
				}
			}
			if(tg==1){
				ll mn,pcur,lcur=u.posn+1,rcur=u.r;
				ll len=rcur-lcur+1; len=log2(len);
				if(st[lcur][len]>st[rcur-(1<<len)+1][len]){
					mn=st[lcur][len],pcur=pos[lcur][len];
				}
				else{
					mn=st[rcur-(1<<len)+1][len],pcur=pos[rcur-(1<<len)+1][len];
				}
				q.push({u.o,lcur,rcur,mn-st[u.o-1][0],pcur});
			}
		}
//		for(ll i=1;i<=n;i++) cout<<ans[i]<<" ";
		ull ffa=0;
		for(ll i=1;i<=n;i++){
			ffa^=ans[i]*i;
		} 
		cout<<ffa<<'\n';
	}
	return 0;
} 
