#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+15,inf=1e9+14;
inline ll read(){
	ll x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=0;c=getchar();}
	while(c>='0'&&c<='9'){x=(x<<1)+(x<<3)+(c-'0'),c=getchar();}
	return f?x:-x;
}
int n,id,cnt,arr[N],a[N][3];
ll m,ans;
inline ll get(ll c){
	ll sum=c/a[id][0]*2,rst=c%a[id][0];
	return sum+(rst>=a[id][1]?1:0);
}
int solve(int cid){
	n=read(),m=read(),id=0,cnt=0;
	for(int i=1;i<=n;++i){
		a[i][1]=read(),a[i][2]=read();
		a[i][0]=a[i][1]+a[i][2];
		if(id==0)id=i;
		else if(a[i][0]<a[id][0])id=i;
		else if(a[i][0]==a[id][0]&&a[i][1]<a[id][1])id=i;
	}
	ans=get(m);
	for(int i=1;i<=n;++i){
		if(i!=id)arr[++cnt]=a[i][1];
	}
	sort(arr+1,arr+cnt+1);
	ll cur=0;
	for(int i=1;i<=cnt;++i){
		cur+=arr[i];
		if(cur>m)break;
		ans=max(ans,get(m-cur)+i);
	}
	printf("%lld",ans);
	return 0;
}
/*
2 10
4 1
3 3
4

3 15
1 7
2 3
3 1
8

a1+a2>=w1+w2
a1<=w1,a2>=w2
*/
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int T=1,c=0;
	while(T--){
		solve(c);
		if(T!=0){putchar('\n');}
	}
	return 0;
}
