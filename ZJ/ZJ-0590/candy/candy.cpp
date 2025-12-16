#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,i,a[N],b[N],ans;
double minpin,pin[N];
int read(){
	int x=0,op=1;char ch=getchar();
	for(;!isdigit(ch);ch=getchar())if(ch=='-')op=-1;
	for(;isdigit(ch);ch=getchar())x=(x<<3)+(x<<1)+ch-'0';
	return x*op;
}
void out(int x){
	if(x<0){
		cout<<"-";
		x=-x;
	}
	if(x>=10)out(x/10);
	cout<<x%10;	
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();a[1]=read();b[1]=read();minpin=(a[1]+b[1]);
	for(i=2;i<=n;i++){
		a[i]=read();b[i]=read();
		pin[i]=(a[i]+b[i]);
		if(pin[i]<minpin)minpin=pin[i];
	}
	sort(a+1,a+n+1);
	for(i=1;i<=n;i++){
		if(a[i]*2<minpin){
			if(m<a[i])break;
			m-=a[i];
			ans++;
		}
	}
	m*=2;
	ans+=(m/minpin);
	out(ans);
	return 0;
}
//!noip@Nov29,2025:dream