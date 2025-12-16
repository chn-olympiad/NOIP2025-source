#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
ll read(){
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
const ll N=5e4+10;
ll n,a[N],s[N],_;
ll k[N],f[N][30],kkk;
ull ans;
void write(ull x){
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
ll query(ll l,ll r){
	kkk=log(r-l+1)/log(2);
	return max(f[l][kkk],f[r-(1<<kkk)+1][kkk]);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for (int i=1;i<=n;i++) a[i]=read(),s[i]=s[i-1]+a[i],f[i][0]=s[i];
	kkk=log(n)/log(2)+1;
	for (int j=1;j<=kkk;j++){
		for (int i=1;i+(1<<j)-1<=n;i++){
			f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))][j-1]);
		}
	}
	_=read();
	while(_--){
		ll L,R;
		L=read();
		R=read();
		for (int i=1;i<=n;i++) k[i]=-1e18;
		ans=0;
		for (int i=1;i<=n;i++){
			for (int l=1;l<=i;l++){
				if(max(L+l-1,(ll)i)<=min(R+l-1,n)) k[i]=max(k[i],query(max(L+l-1,(ll)i),min(R+l-1,n))-s[l-1]);
			}
			ull num=i*k[i];
			ans=(ans^num);
		}
		write(ans);
		puts("");
	}
}
