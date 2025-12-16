#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e4+5;
const unsigned long long mod=18446744073709551615;
template<typename T>inline void read(T &x){
	bool f=1;x=0;char ch=getchar();
	while(ch<'0' || ch>'9'){if(ch=='-')f=!f;ch=getchar();}
	while(ch>='0' && ch<='9'){x=(x<<1)+(x<<3)+(ch^48);ch=getchar();}
	x=(f?x:-x);return ;
}
int n,q;
int a[N],ans[N][N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	read(n);
	for(int i=1;i<=n;i++)
		for(int j=1;j<=n;j++)	ans[i][j]=LLONG_MIN;
	for(int i=1;i<=n;i++)	read(a[i]);
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			int cnt=0;
			for(int k=i;k<=j;k++)	cnt+=a[k];
			for(int k=i;k<=j;k++)	ans[k][j-i+1]=max(ans[k][j-i+1],cnt);
		}
	}
	read(q);
	for(int i=1;i<=q;i++){
		int l,r;
		read(l),read(r);
		int res,maxx=LLONG_MIN;
		for(int j=l;j<=r;j++)	maxx=max(maxx,ans[1][j]);
		res=maxx;
		for(int j=2;j<=n;j++){
			maxx=LLONG_MIN;
			for(int k=l;k<=r;k++)	maxx=max(maxx,ans[j][k]);
			res=res^(j*maxx%mod);
		}
		cout<<(res<0? (res+mod)%mod+1:res%mod)<<endl;
	}
	return 0;
}
