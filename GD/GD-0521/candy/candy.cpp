#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}
struct node{
	int val1,val2;
	int sum;
}a[100005];
int n,m,t,id,ans1,ans2,ans,cnt[100005],c,s;
bool cmp1(node a,node b){
	if(a.sum ==b.sum ) return a.val1<b.val1;
	return a.sum <b.sum;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	n=read(),m=read();
	ans=0;
	for(int i=1;i<=n;i++){
		a[i].val1=read();
		a[i].val2=read();
		a[i].sum=a[i].val1+a[i].val2;
	}
	sort(a+1,a+1+n,cmp1);
	t=a[1].sum;
	for(int i=1;i<=n;i++){
		if(a[i].val1<t){
			s+=a[i].val1;
			cnt[++c]=a[i].val1;
		}
	}
	ans=2*(m/t);
	sort(cnt+1,cnt+1+c);
	for(int i=c;i>=1;i--){
		ans=max(ans,2*((m-s)/t)+i);
		s-=cnt[i];
	}
	cout<<ans;
}
