#include<bits/stdc++.h>
#define ll long long
#define pb(A) push_back(A)
#define mk(A,B) make_pair(A,B)
using namespace std;
const int N=1e5;
ll read(){
	ll S=0,F=1;char ch=getchar();
	while(!isdigit(ch)) {
		if(ch=='-')F*=-1;
		ch=getchar();
	}while(isdigit(ch)){
		S=(S<<3)+(S<<1)+(ch^48);
		ch=getchar();
	}return S*F;
}ll n,n0,m;
struct CD{
	ll x,y;
}cd[N+10],nd[N+10];
ll k,mx,minx,maxx;
ll cho,ans;
int cmp1(CD A,CD B){
	return A.x<B.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	minx=mx=(1ll<<60);
	n=read();m=read();
	for(int i=1;i<=n;i++){
		cd[i].x=read();cd[i].y=read();
		mx=min(mx,cd[i].x+cd[i].y);
	}sort(cd+1,cd+n+1,cmp1);
	for(int i=1;i<=n;i++){
		if(cd[i].x+cd[i].y==mx){
			minx=min(cd[i].x,minx);
			maxx=max(cd[i].x,maxx);
			if(minx==cd[i].x)cho=i;
		}
	}
	for(int i=1;i<=n;i++){
		if(cho==i)continue;
		nd[++n0]=cd[i];
	}
//	printf("%lld %lld\n",minx,maxx);
	//minx 1
	ll cnt=0,to=0,cm=m;
	if(m>=minx){	
		k=max(0ll,(m-minx)/mx);
		m=(m-minx)%mx;
		cnt=k*2+1;
		while(to<=n0){
			if(m>=nd[to+1].x){
				m-=nd[to+1].x;cnt++;to++;
			}else if(k>0&&to+2<=n0&&(nd[to+1].x+nd[to+2].x<=mx)){
				m+=mx-(nd[to+1].x+nd[to+2].x);
				to+=2;k--;
			}else break;
		}
//		printf("%lld\n",cnt);
		ans=max(ans,cnt);
	}m=cm;
	//minx 0
	k=max(0ll,m/mx);
	m%=mx;
	cnt=k*2;to=0;
//	printf("n0:%lld\n",n0);
	while(to<n0){
		if(m>=nd[to+1].x){
			m-=nd[to+1].x;cnt++;to++;
//			printf("to:%d\n",to);
		}else if(k>0&&to+2<=n0&&(nd[to+1].x+nd[to+2].x<=mx)){
			m+=mx-(nd[to+1].x+nd[to+2].x); 
			to+=2;k--;
		}else break;
	}
//	printf("%lld\n",cnt);
	ans=max(ans,cnt);
	printf("%lld\n",ans);return 0;
} 
