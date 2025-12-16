#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define il inline
const int maxn=5002;
int n,m;
int a[maxn],w[maxn];
ll f[20];
struct bnode{
	int bv,av;
	bool operator < (const bnode oth)const{return bv==oth.bv?av>oth.av:bv>oth.bv;}
}b[maxn];
void Sol1(){
	int sta=(1<<n)-1,ans=0;
	for(int s=0;s<=sta;s++){
		for(int i=1;i<=n;i++) w[i]=((s>>(i-1))&1)+1,b[i]={a[i]/w[i],a[i]};
		sort(b+1,b+n+1);
		int res=m;
		ll cur=0;
		for(int i=1;i<=n;i++){
			int qwq=1+(b[i].bv!=b[i].av);
			if(res>=qwq) res-=qwq,cur+=b[i].av;
		}
		for(int i=0;i<=m;i++) f[i]=0;
		for(int i=1;i<=n;i++) for(int j=m;j>=w[i];j--) f[j]=max(f[j],f[j-w[i]]+a[i]);
		if(cur==f[m]) ans++;
	}
	cout<<ans<<'\n';
}
il void sol(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	if(n<=10) Sol1();
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--) sol();
	return 0;
}
