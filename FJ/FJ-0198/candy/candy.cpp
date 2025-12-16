#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
typedef pair<int,int> PII;
inline LL read();
const int N = 1e5 + 10,inf =1e18;
LL xx[N],yy[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	LL n,m;
	n=read();m=read();
	LL mn = inf;
	LL pos = 0;
	for(LL i=1;i<=n;i++){
		xx[i] = read();yy[i]=read();
		if(mn > xx[i] + yy[i]){
			mn = xx[i] + yy[i];
			pos = i;
		}
	}
	LL ans = 0;
	sort(xx+1,xx+1+n);
	LL ccan = m / mn;
	ans = ccan * 2;
	LL yu = m - ccan * mn;
	//cout<<yu<<" ";
	LL idx = 1;
	while(idx <= n && yu >= xx[idx]){
		yu-=xx[idx];
		ans++;
		idx++;
	}
	for(LL i=1;i<=ccan;i++){
		yu+=mn;
		LL can1 = 0;
		while(idx <= n && yu >= xx[idx]){
			yu-=xx[idx];
			can1++;
			idx++;
		}
		if(can1 >= 2){
			ans = ans - 2 + can1;
		}
		else break;
		
		
	}
	cout<<ans;
}
inline LL read(){
	char x =getchar();
	LL res =0;
	LL f = 1;
	while(x < '0' || x > '9'){
		if(x == '-') f = -1;
		x=getchar();
	}
	while(x >='0' && x <='9'){
		res = res * 10 + (x - '0');
		x = getchar();
	}
	return res * f;
}
