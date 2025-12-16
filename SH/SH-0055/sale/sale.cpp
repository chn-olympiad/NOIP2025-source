#include<bits/stdc++.h>
#define int long long
using namespace std;
const int M=998244353;
int c,T,n,m,a[5005],pos[5005],ans,pw[5005],C[5005][10005];
int check(int x){
	int ret=0;
	if(n-x>=m-1) return 0;
	for(int i=pos[x],j=pos[x]-1;a[i]<a[x];i++){
		while(j>0&&a[i]+a[j]>=a[x]) j--;
		//cout<<x<<" "<<i<<" "<<j<<endl;
		ret=(ret+C[n-i-1][m-n+x-2]*pw[j])%M;
		//cout<<ret<<" "<<i<<" "<<j<<" "<<x<<" "<<a[x]<<" "<<m-n+x-1<<" "<<n-i-1<<"?"<<endl;
	}
	return ret;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin); 
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	pw[0]=1;
	for(int i=1;i<=5000;i++) pw[i]=pw[i-1]*2%M;
	for(int i=0;i<=5000;i++){
		C[i][0]=1;
		for(int j=1;j<=i;j++){
			C[i][j]=C[i-1][j]+C[i-1][j-1];
			if(C[i][j]>=M) C[i][j]-=M;
		}
	}
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1);
		for(int i=1,j=1;i<=n;i++){
			while(j<=n&&a[i]>=a[j]*2) j++;
			pos[i]=j;
		}
		for(int i=1;i<=n;i++){
			ans+=check(i);
			if(ans>=M) ans-=M;
		}
		cout<<(pw[n]-ans+M)%M<<'\n';
	}
} 
