#include<bits/stdc++.h>
using namespace std;
inline long long maxn(long long x,long long y){return ((x>y)?x:y);}
inline long long minx(long long x,long long y){return ((x<y)?x:y);}
const int N=1e5+5;
long long n,m,ans,tot=1;
struct node{
	int x,y;
}a[N],w[N];
int cmp(node tx,node ty){return tx.x<ty.x;}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		w[i].x=a[i].x+a[i].y;
		w[i].y=i;	
	}
	sort(a+1,a+n+1,cmp);
	sort(w+1,w+n+1,cmp);
	for(int i=0;i<=n;i++)
	{
		if(m>=a[i].x)m-=a[i].x;
		else break;
		while(w[tot].y<=i)tot++;
		//int t=m/w[tot].x*2;
		if(m>=w[tot].x&&tot<=n)ans=maxn(ans,i+m/w[tot].x*2);
		else ans=max(ans,1ll*i);
	}
	cout<<ans;
	return 0;
}
