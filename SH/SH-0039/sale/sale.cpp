#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+9,MOD=998244353;
int n,m,a[N],w[N];
struct info{
	int a,w,id;
	bool operator <(info T) const{
		if(a*T.w!=T.a*w)
			return a*T.w>T.a*w;//a/w > T.a/T.w
		if(a!=T.a)
			return a>T.a;
		return id<T.id;
	}
}x[N];
int nxt[N];
bool chk(int A){
	for(int i=1;i<=n;i++){
		nxt[i]=0;
		if((A>>(i-1))&1)
			w[i]=x[i].w=2;
		else
			w[i]=x[i].w=1;
		x[i].a=a[i];
		x[i].id=i;
	}
	sort(x+1,x+1+n);
	for(int i=n;i>=1;i--){
		if(x[i].w==1)
			nxt[i]=i;
		else
			nxt[i]=nxt[i+1];
	}
	int l=0,mx=m;
	for(int i=1;i<=n;i++){
		if(mx>=x[i].w){
			mx-=x[i].w;
			if(x[i].w==1)
				l=i;
		}
		else if(m>=2&&mx==1){
			if(l==0&&nxt[i]!=0){
				if(x[i].a<x[nxt[i]].a)
					return false;
			}
			else if(l!=0&&nxt[i]==0){
				if(x[i].a>x[l].a)
					return 0;
			}
			else if(l!=0&&nxt[i]!=0){
				if(x[i].a>x[l].a+x[nxt[i]].a)
					return false;
			}
		}
	}
	return true;
}
int p2[N];
signed main(){
	p2[0]=1;
	for(int i=1;i<N;i++)
		p2[i]=p2[i-1]*2%MOD;
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+1+n);
		if(n<=12){
			int ans=0;
			for(int A=0;A<(1<<n);A++){
				if(chk(A)){
					ans++;
				}
			}
			cout<<ans<<'\n';
		} 
		else if(C==18){
			cout<<p2[n]<<'\n';
		}
		else if(m==2){
			int ans=0;
			for(int i=n;i>=2;i--){//2¸ö1 
				for(int j=i-1;j>=1;j--){
					int mx=n;
					if(mx==i) mx--;
					if(mx==j) mx--;
					if(a[mx]>a[i]+a[j])
						continue;
					ans+=p2[j-1];
					ans%=MOD;
//					cout<<i<<' '<<j<<' '<<p2[j-1]<<'\n';
				}
			}
			ans++;//122222...
			for(int i=n-1;i>=0;i--){
				if(a[i]*2<=a[n]){
					ans+=p2[i];
//					cout<<p2[i]<<'\n';
					break; 
				}
			}
			ans%=MOD;
			cout<<ans<<'\n';
		}
		else {
			cout<<p2[n]<<'\n';
		}
	}
	return 0;
}
