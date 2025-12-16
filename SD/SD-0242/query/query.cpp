#include<bits/stdc++.h>
using namespace std;
namespace{
	constexpr int N = 50000;
	int a[N],s[N],t[N];
	int read(){
		int x=0,f=1;char c=0;
		while(c<'0'||c>'9'){
			c=getchar();
			if(c=='-')f=-1;
		}
		while(c>='0'&&c<='9'){
			x = 10*x + (c^48);
			c = getchar();
		}
		return x*f;
	}
	void solve(){
		int n = read();
		for(int i =1;i<=n;i++){
			a[i] = read();
			s[i] = s[i-1] + a[i];
		}
		int q = read();
		while(q--){
			int l = read(),r = read();
			for(int i = 1;i<=n;i++){
				t[i] = -0x7f7f7f7f;
			}
			for(int i = 1;i<=n;i++){
				for(int j = i+l-1;j-i+1<=r&&j<=n;j++){
					int sum = s[j]-s[i-1];
					for(int k = i;k<=j;k++){
						t[k] = max(t[k],sum);
					}
				}
			}
			unsigned long long ans = 0;
			for(int i = 1;i<=n;i++){
				ans^=(unsigned long long)t[i]*(unsigned long long)i;
			}
			printf("%llu\n",ans);
		}
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	solve();
	return 0;
}

