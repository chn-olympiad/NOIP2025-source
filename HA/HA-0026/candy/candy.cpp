#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll read(){char ch=getchar();int f=1;while(ch>'9'||ch<'0'){if(ch=='-')f=-1;ch=getchar();}ll x=0;while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}return x*f;}
void write(ll x){if(x<0){x=-x;putchar('-');}if(x<10){putchar(x+'0');return;}write(x/10);putchar(x%10+'0');}
int n;
ll m;
struct candys{
	ll x,y;
	ll s;
}a[100005];
ll minn=2e9;
ll ans;
bool cmp(candys x,candys y){
	return x.x<y.x;
}
ll pre;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	for(int i=1;i<=n;i++){
		a[i].x=read();a[i].y=read();
		a[i].s=a[i].x+a[i].y;
		minn=min(minn,a[i].s);
	}
	sort(a+1,a+n+1,cmp);
	ans=m/minn*2;
	for(int i=1;i<=n;i++){
		pre+=a[i].x;
		ans=max(ans,(m-pre)/minn*2+i);
	}
	write(ans);
	return 0;
} 
/*
2 1000000000000000000
1 2
1 5
*/
