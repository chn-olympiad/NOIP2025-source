#include<bits/stdc++.h>
#define int long long
#define F(i,a,b) for(int i =  a ; i <= b ; i ++)
using namespace std;
const int N=2e5+10;
int read()
{
	register int x=0,t=1;
	register char ch=getchar();
	while(ch<'0' || ch>'9'){
		if(ch=='-') t=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9'){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*t;
}
struct node
{
	int w,val;
}a[N];
bool cmp(node a,node b)
{
	return a.w*b.val<b.w*a.val;
}
int n,m,x[N],y[N];
priority_queue<int>q;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	F(i,1,n){
		x[i]=read(),y[i]=read();
		a[2*i-1]={x[i],1};
		a[2*i]={x[i]+y[i],2};
	}
	sort(a+1,a+1+2*n,cmp);
	int ans=0;
	F(i,1,2*n){
		if(a[i].val==1){
			if(a[i].w<=m){
				m-=a[i].w;
				q.push(a[i].w);
				ans++;
			}
		}
		else{
			int cnt=m/a[i].w;
			m-=cnt*a[i].w;
			ans+=cnt*2;
			if(q.size()){
				if(m+q.top()>=a[i].w){
					m=m+q.top()-a[i].w;
					q.pop();
					ans+=1;
				}
			}
		}
	//	cout << a[i].w << " " << a[i].val << " " << m << " " << ans << '\n';
	}
	cout << ans << '\n';
	return 0;
}
/*

*/