#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
const int N=5e4+10,inf=1e18;
int n,Q,L,R,hd,tl;
int a[N],t[N],ans[N],s[N],q[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]),s[i]=a[i]+s[i-1];
	cin>>Q;
	while(Q--){
		scanf("%lld%lld",&L,&R);
		for(int i=1;i<=n;i++) ans[i]=-inf;
		for(int len=L;len<=R;len++){
			hd=1,tl=0;
			for(int i=1;i<=n;i++){
				if(i<=n-len+1) t[i]=s[i+len-1]-s[i-1];
				else t[i]=-inf;
			}
			for(int i=1;i<=n;i++){
				while(hd<=tl&&t[q[tl]]<t[i]) tl--;
				q[++tl]=i;
				while(hd<=tl&&q[hd]<i-len+1) hd++;
				ans[i]=max(ans[i],t[q[hd]]);
			}
		}
		ull out=0;
		for(int i=1;i<=n;i++) out=out^(ull)(1ull*i*ans[i]);
		cout<<out<<endl;
	}
	return 0;
}
