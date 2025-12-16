//query 18446744073709551616
//crx
//12µã25·Ö --  
#include<bits/stdc++.h>
#define ll __int128
#define ls (k<<1)
#define rs (ls|1)
#define max(a,b) (a>b?a:b)
#define min(a,b) (a<b?a:b)
using namespace std;

ll inline read(){
	ll x=0,f=1;char c=getchar();
	while(c<'0' || c>'9'){if(c == '-')f=-1;c=getchar();}
	while(c>='0' && c<='9'){x = x*10+c-'0';c=getchar();}
	return x*f;
}
void inline write(ll x){
	if(x < 10){
		putchar(x + '0');
		return ;
	}
	write(x/10);
	putchar(x%10 + '0');
	return ;
}

const ll N = 5e4+10,P=18446744073709551616;
ll  a[N],n,ans,sum[N],q;

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);

	n=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		sum[i] = a[i]+sum[i-1];
	}
	q=read();
	while(q--){
		ans=0;
		ll l=read(),r=read();
		for(int i=1;i<=n;i++){
			ll maxx = -1e18;
			for(int j=l;j<=r;j++){
				for(int k = max(i,j);k<=min(i+j-1,n);k++){
					maxx = max(maxx,sum[k]-sum[k-j]);
				}
			}
//			cout<<maxx<<'\n';
			ans ^= maxx;
		}
		if(ans<0){
			write(P + ans);
			cout<<'\n';
		}
		else{
			write(ans);
			cout<<'\n';
		}
	}

	fclose(stdin);
	fclose(stdout);
	return 0;
}

