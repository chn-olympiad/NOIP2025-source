#include<bits/stdc++.h>
#define LL long long
using namespace std;

const int N=1e5+10,M=N*2;
const LL inf=1e18+10;


LL read(){
	LL x=0,f=1; char c=getchar();
	for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
	for(;isdigit(c);c=getchar()) x=(x<<3)+(x<<1)+c-48;
	return x*f;
}
int n,mni;
LL m,ans;
LL x[N],y[N],s[N]={inf},t[N];
void solve(){
	n=read(),m=read();
	for(int i=1;i<=n;i++){
		t[i]=x[i]=read(),y[i]=read(),s[i]=x[i]+y[i];
		if(s[i]<s[mni]) mni=i;
	}
	sort(t+1,t+1+n);
	int tmp=-1;
	for(int i=1;i<n;i++)
		if(t[i]+t[i+1]<=s[mni]) m-=t[i],ans++; 
		else{
			tmp=t[i];
			break;
		}
	ans+=floor(m/s[mni])*2,m-=floor(m/s[mni])*s[mni];
	if(m>=tmp&&tmp!=-1) ans++,m-=tmp;
	printf("%lld",ans);
}

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int T=1;
	while(T--) solve();
}

