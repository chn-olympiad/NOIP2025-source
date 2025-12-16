#include<bits/stdc++.h>
using namespace std;
namespace{
	constexpr int N = 100005;
	int w1[N],w2[N],dp[10005];
	
	int read(){
		int x=0;char c=0;
		while(c<'0'||c>'9')c=getchar();
		while(c>='0'&&c<='9'){
			x = 10*x + (c^48);
			c = getchar();
		}
		return x;
	}
	void solve(){
		int n = read(),m = read();
		for(int i = 1;i<=n;i++){
			int x = read(),y = read();
			w1[i] = x;
			w2[i] = x+y;
		}
		if(m<=10005){
			for(int i =1;i<=n;i++){
				for(int j = m;j>=w1[i];j--){
					dp[j] = max(dp[j],dp[j-w1[i]]+1);
				}
			}
			for(int i =1;i<=n;i++){
				for(int j = w2[i];j<=m;j++){
					dp[j] = max(dp[j],dp[j-w2[i]]+2);
				}
			}
			int ans = 0;
			for(int i = 1;i<=m;i++){
				ans = max(dp[i],ans);
			}
			printf("%d",ans);
		}else{
			sort(w1+1,w1+n+1);
			sort(w2+1,w2+n+1);
			int ans = 0,now = 0;
			for(int i = 1;i<=n;i++){
				if(m-now>=w2[i]){
					int k = (m-now)/w2[i];
					now+=w2[i]*k;
					ans+=2*k;
				}
			}
			for(int i = 1;i<=n;i++){
				if(m-now>=w1[i]){
					now+=w1[i];
					ans+=1;
				}
			}
			printf("%d",ans);
		}
		
	}
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	solve();
	return 0;
}

