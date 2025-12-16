#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	long long x=0,f=1;
	char c=getchar();
	while(c<'0' || c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0' && c<='9') x=x*10+c-'0',c=getchar();
	return x*f;
}
int n,ans[100010],a[100010],q,L,R;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	n=read();
	for(int i=1;i<=n;i++) a[i]=read();
	q=read();
	while(q--){
		L=read(),R=read();
		memset(ans,0,sizeof(ans));
		if(L==R){
			int l=1,cnt=0;
			for(int i=1;i<=L;i++) cnt+=a[i];
			for(int i=1;i<=n;i++){
				while(l<i && a[l]<=a[l+L]) {
					cnt+=a[l+L]-a[l];
					l++;
				}
				ans[i]=cnt;
				if(l+L-1==i) {
					cnt+=a[l+L]-a[l];
					++l;
				}
			}
			unsigned long long res=0;
			for(int i=1;i<=n;i++) {
				unsigned long long mul=ans[i]*i;
				res^=mul;
			} 
			cout<< res<<'\n';
		}
	}
	return 0;
}

