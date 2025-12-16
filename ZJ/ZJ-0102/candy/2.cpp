#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int read(){
	int x=0,f=1;
	char c=getchar();
	for(;c>'9'||c<'0';c=getchar())if(c=='-')f=-1;
	for(;c>='0'&&c<='9';c=getchar())x=(x<<3)+(x<<1)+c-'0';
	return f*x;
}
int n,m;
int dp[110][110];
struct node{
	int x,y;
}a[N];
int lst[110][110];
signed main(){
	freopen("candy4.in","r",stdin);
	n=read();m=read();
	for(int i=1;i<=n;i++){
		a[i].x=read();a[i].y=read();
	}
	int ret=0;
	for(int i=1;i<=n;i++){
		for(int k=0;k<=50;k++){
			int vv=0;
			if(k%2==1){
				vv=(k/2+1)*a[i].x+k/2*a[i].y;
			}else{
				vv=(k/2)*a[i].x+k/2*a[i].y;
			}
			for(int j=m;j>=vv;j--){
				if(dp[i][j]<dp[i-1][j-vv]+k){
					dp[i][j]=dp[i-1][j-vv]+k;
					lst[i][j]=j-vv;
				}
				if(dp[i][j]==16){
					int wi=i,wj=j;
					while(lst[wi][wj]){
						cout<<a[wi].x<<" "<<a[wi].y<<' '<<wj<<endl;
						wj=lst[wi][wj];
						wi--;
					}
					return 0;
				}
				ret=max(ret,dp[i][j]);
			}
		}
	}
	cout<<ret;
	return 0;
}
