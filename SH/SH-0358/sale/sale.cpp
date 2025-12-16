#include<bits/stdc++.h>
#define lglg long long
using namespace std;

int cid,T,n,m,ia[5005],c[5005];
int a[5005],b[5005],bgd[5005],bgh[5005];
int N=5000,C[5005][10005],mi2[5005];
const int modp=998244353;

bool cmp(int x,int y){
	if(ia[x]!=ia[y])return ia[x]>ia[y];
	return x<y;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	for(int i=0;i<=N;i++){
		C[i][0]=1;mi2[i]=(i?mi2[i-1]*2:1)%modp;
		for(int j=1;j<=i;j++)C[i][j]=(C[i-1][j]+C[i-1][j-1])%modp;
	}
	cin>>cid>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>ia[i];
		for(int i=1;i<=n;i++)c[i]=i;
		if(m==1){cout<<mi2[n]<<'\n';continue;}
		int cr=mi2[n];sort(c+1,c+n+1,cmp);
		for(int i=1;i<=n;i++){a[i]=ia[c[i]];b[i]=c[i];}
		m-=2;
		for(int i=1,j=0;i<=n;i++){
			while(j<n&&a[i]*2<=a[j+1])j++;
			bgd[i]=j;
		}
		for(int i=1,j=0;i<=n;i++){
			while(j<n&&a[j+1]*2<=a[i])j++;
			bgh[i]=j;
		}
		for(int i=1;i<=n;i++)for(int j=i-1,k=n;j>=1;j--)if(2*a[i]>a[j]&&a[i]!=a[j]){
			while(k&&a[j]>a[i]+a[k])k--;
			if(m-j+1>=0)(cr+=modp-(lglg)mi2[n-k]*C[i-2][m-j+1]%modp)%=modp;
//			cout<<i<<' '<<j<<' '<<k<<'\n';
		}
		cout<<cr<<'\n';
	}
	return 0;
}

/*
0 1
3 2
1 3 5

0 1
5 6
179433321 200810433 200810433 364610408 380243754
*/
