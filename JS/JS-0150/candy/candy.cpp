/* I love LL forever */
#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-') f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=(x<<1)+(x<<3)+ch-48;ch=getchar();}
	return x*f;
}
int n,m,mn=1e10,id,op;
struct Candy{
	int fir,sec;
}cd[100005];
bool cmp(Candy A,Candy B){
	return A.fir<B.fir;
}
inline int acc(int x,int opt){
	if(opt==1) return cd[x].sec;
	return cd[x].fir;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++) cd[i]={read(),read()};
	sort(cd+1,cd+n+1,cmp);
	for(int i=1;i<=n;i++){
		int tmp=cd[i].fir+cd[i].sec;
		if(tmp<mn){
			mn=tmp;
			id=i;
			op=1;
		}
	}
	sort(cd+1,cd+n+1,cmp);
	int tot=m/mn;
	tot*=2;
	m%=mn;
	int t=1,ans=tot;
	while(t<=n){
		if(t==id){
			t++;
			continue;
		}
		if(m>=cd[t].fir){
			ans++;
			m-=cd[t].fir;
			t++;
			continue;
		}
		if(cd[t].fir<acc(id,op)&&tot){
			m+=acc(id,op);
			op=1-op;
			tot--;
			ans--;
			continue;
		}
		if(t+1!=id&&t<n&&cd[t].fir+cd[t+1].fir<mn&&tot>1){
			tot-=2;
			ans-=2;
			m+=mn;
			continue;
		}
		if(t<n-1&&cd[t].fir+cd[t+2].fir<mn&&tot>1){
			tot-=2;
			ans-=2;
			m+=mn;
			continue;
		}
		break;
	}
	printf("%lld\n",ans);
	return 0;
}
