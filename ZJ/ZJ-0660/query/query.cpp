#include<bits/stdc++.h>
#define int long long
#define gc getchar()
using namespace std;
constexpr int N=5e4+114;
typedef unsigned long long ull;

int qpow(int a,int b){
	ull res=1;
	while(b){
		if(b&1) res=res*a;
		a=a*a;
		b>>=1;
	}return res;
}
ull MOD=qpow(2,64)-1;
int read(){
	int x=0,f=1;char ch=gc;
	while(!isdigit(ch)){
		if(ch=='-') f=-1;
		ch=gc;
	}while(isdigit(ch)){
		x=(x<<3)+(x<<1)+ch-'0';
		ch=gc;
	}return x*f;
}
int n,a[N],T,ans[N];
int summ(int l,int r){
	int sum=0;
	for(int i=l;i<=r;i++){
		sum+=a[i];
	}return sum;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
	}T=read();
	while(T--){
		memset(ans,-1,sizeof(ans));
		int l=read(),r=read(),res=1;
		for(int i=1;i<=n;i++){
			for(int j=l;j<=i;j++){
				for(int k=i;k<=r;k++){
					ans[i]=max(ans[i],summ(j,k));
				}
			}
			if(i==1)res=ans[i]%(MOD);
			else{
				res=res^(i*ans[i])%(MOD);
			}
		}
		cout<<res<<endl;
	}
	return 0;
}







