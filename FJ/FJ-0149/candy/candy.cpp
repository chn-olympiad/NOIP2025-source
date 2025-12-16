//AFO.
//hope to see OI next time 
//uid:750159
#include<bits/stdc++.h>
using namespace std;
constexpr int N=1e5+5,M=1e7+3;
int w[N<<1];
bitset<N> used;
int a[N],b[N];
long long dp[M];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int n,ap=-1;bool av=1;long long m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		if(av&&a[i]!=b[i])av=0;
	}
	for(int i=1;i<=2*n;i++){
		if(i>n)w[i]=a[i-n]+b[i-n];
		else w[i]=a[i];
	}
	if(m<=(M)){
		for(int i=1;i<=n;i++){
			for(int j=m;j>=w[i];j--){
				dp[j]=max(dp[j],dp[j-w[i]]+1);
			}
		}
		for(int i=n+1;i<=(n<<1);i++){
			for(int j=w[i];j<=m;j++){
				dp[j]=max(dp[j],dp[j-w[i]]+2);
			}
		}
		cout<<dp[m];
	}else{
		if(av){
			sort(w+1,w+1+n);
			cout<<m/w[1];
		}else{
			int ma=-1,s=0;
			long long prebuy=0;
			for(int i=1;i<=n;i++){
				ma=max(ma,w[i]);
			}
			sort(w+1,w+1+n);
			sort(w+1+n,w+1+2*n);
			if(m>=2e9){
				prebuy=(m-(int)(2e9))/w[n+1];
				m-=prebuy*w[n+1];
				prebuy<<=1;
			}
			s=0;
			while(1){
				dp[++s]=1e18;
				if(s<=n)dp[s]=min(dp[s-1]+w[s],dp[s]);
				if(s>=2)dp[s]=min(dp[s],dp[s-2]+w[1+n]);
				if(dp[s]>m)break;
			}
			cout<<prebuy+s-1;
		}
	}
}
/*
2 10
4 1 
2 3
*/
/* 
3 15
1 7
2 3
3 1
*/
/*
1 1000000000
1 2
*/

