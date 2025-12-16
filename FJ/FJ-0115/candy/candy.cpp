#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<48||c>57){if(c==45)f=-1;c=getchar();}
	while(c<=57&&c>=48){x=(x<<1)+(x<<3)+(c^48);c=getchar();}
	return x*f;
}
const int N=2e5+5;
int n,m,tot,ans,cnt;
int a[N],b[N],bg[N],on[N],sum[N],Mi;
struct WW{
	int op,w,id;
}s[N*2];
inline bool cmp(WW u,WW v){
	if(u.w==v.w)return u.op<v.op;
	return u.w<v.w;
}
inline void solve(){
	n=read();m=read();
	for(int i=1;i<=n;++i){
		a[i]=read();b[i]=read();
		if(a[i]<=b[i]){
			s[++tot]={1,a[i]*2,i};
			bg[++cnt]=a[i];
		}
		s[++tot]={2,a[i]+b[i],i};
	}
	sort(s+1,s+1+tot,cmp);
	
	int mm=m;
	for(int i=1;i<=tot;++i){
		if(s[i].op==2){
//			int c=mm/s[i].w;
//			mm%=s[i].w;
//			ans+=c*2;
			Mi=s[i].w;
			break;
		}
//		else if(s[i].op==1&&s[i].w<=mm*2){
//			++ans;mm-=(s[i].w/2);
//			on[s[i].id]=1;
//		}//else break;
	}
	sort(bg+1,bg+1+cnt);
	ans=(mm/Mi)*2;
	int hal=0;
	for(int i=1;i<=cnt;++i){
		sum[i]=sum[i-1]+bg[i];
		int res=i,ss=mm-sum[i];
		res+=(ss/Mi)*2;
		hal=max(hal,res);
		ans=max(ans,hal);
	}
	printf("%lld",ans);
	return;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int ttt=1;while(ttt--)solve();
	return 0;
}

