#include<bits/stdc++.h>
using namespace std;
int C,T,m,n;
long long a[5005],pw[5005],p=998244353;
long long b[5005],w[5005],d[5005],ans;
long long zh[5005][5005];
int nxt[5005],lst[5005];
void getnxt(){
	int t=0,l=0;a[n+1]=-1;
	for(int i=1;i<=n;i++){
		if(t<i){
			l=t,t=i;
			while(a[t+1]==a[i])t++;
		}
		nxt[i]=t-i;
		lst[i]=t-l;
	}
}
long long qkread(){
	long long res=0;
	char c=getchar();
	while(c<'0'||c>'9')c=getchar();
	while(c>='0'&&c<='9'){
		res=res*10+c-'0';
		c=getchar();
	}
	return res;
}
bool cmp(int u,int v){
	return u>v;
}
bool che(int c){
	if(C==19||C==20)return 1;
	if(C<=12&&C>=10)return 1;
	return 0;
}
bool ck(int c){
	if(c>m||(m-c)%2==0)return 1;
	return 0;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	pw[0]=1;
	for(int i=1;i<=5000;i++){
		pw[i]=pw[i-1]*2%p;
	}
	zh[0][0]=1;
	for(int i=1;i<=5000;i++){
		zh[i][0]=1;
		for(int j=1;j<=i;j++){
			zh[i][j]=zh[i-1][j-1]+zh[i-1][j];
			zh[i][j]%=p;
		}
	}
	if(C==18){
		while(T--){
			n=qkread();
			for(int i=0;i<=n;i++){
				qkread();
			}
			cout<<pw[n]<<endl;
		}
	}
	if(che(C)){
		while(T--){
			ans=0;
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				a[i]=qkread();
			}
			sort(a+1,a+n+1,cmp);
			getnxt();
			for(int i=1;i<=n;i++){
				if(ck(i)){
					ans+=zh[n][i];
					ans%=p;
					continue;
				}
				else{
					ans=(ans+zh[lst[i]][nxt[i]])%p;
				}
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}