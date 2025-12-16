#include<bits/stdc++.h>
#define ll long long
using namespace std;
inline ll read(){
	ll f=1,x=0;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')
			f=-f;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return f*x;
}
inline void write(ll k){
	if(k<0){
		putchar('-');
		k=-k;
	}
	if(k>9)
		write(k/10);
	putchar(k%10+'0');
}
/*
如果存在两个糖果都买了两个,那么替换成x+y较小的那一个肯定不劣
所以只取x+y最小的和其它糖果的x进行贪心即可
*/
const ll inf=1e18;
int n,id[100005];
ll m,x[100005],y[100005],ans;
bool cmp(int c,int d){
	return x[c]<x[d];
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	ll mn=inf;
	for(int i=1;i<=n;i++){
		x[i]=read(),y[i]=read();
		id[i]=i;
		mn=min(mn,x[i]+y[i]);
	}
	sort(id+1,id+n+1,cmp);
	ll sm=0;
	for(int i=0;i<=n&&sm<=m;i++){
		sm+=x[id[i]];
		ans=max(ans,(m-sm)/mn*2+i);
	}
	write(ans);
	return 0;
}