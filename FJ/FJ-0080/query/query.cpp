#include<bits/stdc++.h>
using namespace std;
inline int read(){
	int x=0,f=1;
	char c=getchar();
	for(;(c<'0')||(c>'9');c=getchar())f=(c==45)?-1:1;
	for(;('0'<=c)&&(c<='9');c=getchar()){
		x=(x<<1)+(x<<3)+(c-48);
	}
	return x*f;
}
#define ll long long
#define ull unsigned long long 
ll a[500010];
int lg[50010],er[1010];
ll st[50010][21];
const ll inf=1e15;
inline ll gt(int l,int r){
	if(l>r)return -inf;
	int op=lg[r-l+1];
	return max(st[l][op],st[r-er[op]+1][op]);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n=read();
	ull ans,sr;
	ll mx;
	for(register int i=1;i<=n;++i){
		a[i]=read();
		a[i]+=a[i-1];
	}
	for(register int i=2;i<=n;++i){
		lg[i]=lg[i>>1]+1;
	}
	er[0]=1;
	for(register int i=1;i<=lg[n];++i){
		er[i]=er[i-1]*2ll;
	}
	for(register int i=1;i<=n;++i){
		st[i][0]=a[i];
	}
	for(register int i=1;i<=lg[n];++i){
		for(register int j=0;j+er[i]-1<=n;++j){
			st[j][i]=max(st[j][i-1],st[j+er[i-1]][i-1]);
		}
	}
	int q=read(),l,r;
	while(q--){
		l=read(),r=read();
		ans=0;
		for(register int i=1;i<=n;++i){
			mx=-inf;
			for(register int j=max(1,i-r+1);j<=i;++j){
				mx=max(mx,gt(max(i,j+l-1),min(n,j+r-1))-a[j-1]);	
			}
			sr=mx;
			sr=sr*i;
			ans=ans^sr;
		}
		cout<<ans<<endl;
	}
	return 0;
}
