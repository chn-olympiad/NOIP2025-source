#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int n=5000,tc,m,a[5005],T,b[5005],c[5005][5005],s[5005],ans,all;
int chk(int x){
	return x>=mod?x-mod:x;
}
int64_t calc(int x,int y){
	if(x<0||y<0||x<y)
		return 0;
	return c[x][y];
}
int main(){
	freopen("sale.in","r",stdin),freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cin>>tc>>T;
	for(int i=0;i<=n;c[i][0]=1,i++)
		for(int j=1;j<=i;j++)
			c[i][j]=chk(c[i-1][j]+c[i-1][j-1]);
	for(int i=1,j=1;i<=n;i++,j=chk(j<<1))
		s[i]=chk(s[i-1]+j);
	while(T--){
		cin>>n>>m,iota(b+1,b+n+1,1),ans=b[n+1]=0,all=1;
		for(int i=1;i<=n;i++)
			cin>>a[i],all=chk(all<<1);
		sort(b+1,b+n+1,[&](int x,int y){return a[x]==a[y]?x<y:a[x]>a[y];});
		for(int i=1;i<=n;i++)
			b[i]=a[b[i]];
		for(int i=1,lim=0;i<=n;i++){
			while(lim<n&&b[lim+1]<<1>b[i])
				lim++;
			for(int j=lim,k=lim+1;j>i;j--){
				while(k<=n&&b[j]+b[k]>=b[i])
					k++;
				if(b[j]+b[k]<b[i])
					ans=(ans+calc(j-2,m-2-(i-1))*(s[n-k+1]+1))%mod;
			}
		}
		cout<<chk(all-ans+mod)<<'\n';
	}
	return 0;
}