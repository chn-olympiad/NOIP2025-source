#include<bits/stdc++.h>
#define ll long long
#define pll pair<ll,ll>
#define fir first
#define sec second
using namespace std;
namespace FastIO{
	template<class T>
	T read(T&x){
		x=0;bool f=false;char ch=getchar();
		while(!isdigit(ch)) f|=!(ch^'-'),ch=getchar();
		while(isdigit(ch)) x=(x<<1)+(x<<3)+(ch&0xF),ch=getchar();
		x=(f?-x:x);return x;
	}template<class T>
	void write(T x,char ch=' '){
		if(x<0) putchar('-'),x=-x;
		char tmp[41];int cnt=0;
		while(x>9) tmp[cnt++]=x%10+'0',x/=10;tmp[cnt++]=x+'0';
		while(cnt) putchar(tmp[--cnt]);putchar(ch);
	}
}
using namespace FastIO;
const int N=1e5+10;
const ll INF=0x7f7f7f7f7f7f7f7f;
int n;
ll sum[N],W2=INF,m,ans;
pll a[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	read(n),read(m);
	for(int i=1,x,y;i<=n;i++){
		read(a[i].fir),read(a[i].sec);
		W2=min(W2,a[i].fir+a[i].sec);
	}
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i].fir;
	for(int i=0;i<=n;i++){
		if(m<sum[i]) break;
		ans=max(ans,(m-sum[i])/W2*2+i);
	}
	write(ans,'\n');
	fclose(stdin);fclose(stdout);
	return 0;
}
