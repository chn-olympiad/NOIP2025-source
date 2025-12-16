#include<bits/stdc++.h>
#define ll long long
#define N 100010
using namespace std;
ll n,b[N],m,mn=1e10,pos;
struct node{
	int id;
	ll val;
}a[N];
ll read() {
	ll x=0,f=1;
	char ch=getchar();
	while (ch<'0'||ch>'9') {
		if (ch=='-') f=-1;
		ch=getchar();
	}
	while (ch>='0'&&ch<='9') {
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
bool cmp(node x,node y) {
	return x.val<y.val;
}
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for (int i=1;i<=n;i++) {
		a[i].val=read(),b[i]=read();
		a[i].id=i;
		mn=min(mn,a[i].val+b[i]);
		if (mn>a[i].val+b[i]) {
			mn=a[i].val+b[i];
			pos=i;
		}
	}
	sort(a+1,a+1+n,cmp);
	ll cnt=0;
	for (int i=1;i<=n;i++) {
		if (a[i-1].val+a[i].val>mn) break;
		cnt++;
		m-=a[i].val;
	}
	cnt+=m/mn*2;
//	if (pos==a[1].id&&m%mn>=a[1].val) cnt++;
	cout<<cnt+1<<endl;
	return 0;
}
