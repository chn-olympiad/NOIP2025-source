#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
#define unsigned us
using namespace std;
const int BUF=1<<20;
char buf[BUF],*p1=buf,*p2=buf;
inline char gc(){
	if(p1==p2)p2=(p1=buf)+fread(buf,1,BUF,stdin);
	return p1==p2?EOF:*p1++;
}
template<class T=int>
T read(T&&x=0){
	x=0;int fg=1;
	char c=gc();
	while(!isdigit(c))fg-=(c=='-')<<1,c=gc();
	while(isdigit(c))x=(x<<1)+(x<<3)+(c^48),c=gc();
	return x*=fg;
}
const int mod=998244353,N=5005;
inline ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
int a[N];
int w[N],id[N];
void solve1(int n,int m){
	int bse=(1<<n)-1;
	int cnt=0;
	for(int i=0;i<=bse;i++){
		for(int j=1;j<=n;j++)w[j]=1+bool(i&(1<<j-1)),id[j]=j;
		sort(id+1,id+n+1,[&](int x,int y){
			return a[x]*w[y]>a[y]*w[x];
		});
	//	for(int j=1;j<=n;j++)cout<<a[id[j]]<<' '<<w[id[j]]<<endl;
		deque<int>q;
		int rrr=m;
		ll cca=0;
		for(int j=1;j<=n;j++)if(w[id[j]]==2&&rrr>=2){
			cca+=a[id[j]],rrr-=2;
			q.push_back(a[id[j]]);
		}
		int pre=0;
		for(int j=1;j<=n;j++)if(w[id[j]]==1){
			if(rrr)cca+=a[id[j]],rrr--;
			else{
				if(!pre)pre=id[j];
				else{
					while(q.size()&&q.front()>=a[id[j]]+a[pre])q.pop_front();
					if(q.size()){
						cca-=q.front()-a[id[j]]-a[pre];
						q.pop_front();
					}
					pre=0;
				}
			}
		}
		if(q.size()&&a[pre]>q.front())cca+=a[pre]-q.front();
		rrr=m;
		ll ccb=0;
		for(int j=1;j<=n;j++)if(rrr>=w[id[j]]){
			ccb+=a[id[j]];
			rrr-=w[id[j]];
		}
	//	cout<<i<<' '<<ccb<<' '<<cca<<endl;
		cnt+=(ccb==cca);
	}
	cout<<cnt<<endl;
}
int ps2[N];
void solve2(int n,int m){
	for(int i=1;i<=n;i++)
		ps2[i]=lower_bound(a+1,a+n+1,(a[i]+1)/2)-a;
	ll res=0;
	for(int i=2;i<=n;i++){
		int cnt=0;
		for(int j=1;j<ps2[i];j++)cnt+=(ps2[j]<=ps2[i]);
		if(cnt==0){
			for(int j=1;j<i;j++);
		}
		else{
			int pp=0;
			vector<int>p2;
			for(int j=1;j<ps2[i];j++){
				if(ps2[j]<=i)pp=i;
				else p2.push_back(ps2[j]);
			}
			for(int j=ps2[i]+1;j<=n;j++){
				if(a[pp]+a[j]>a[i])(res+=qpow(2,j))%=mod;
			}
		}
	}
	cout<<(qpow(2,n)-res+mod)%mod;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c=read(),t=read();
	while(t--){
		int n=read(),m=read();
		for(int i=1;i<=n;i++)read(a[i]);
		sort(a+1,a+n+1);
		if(n<=10)solve1(n,m);
		else{
			if(m==2)solve2(n,m);
			else cout<<qpow(2,n)<<endl;
		}
	}
} 
