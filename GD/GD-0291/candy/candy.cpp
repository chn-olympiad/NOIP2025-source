#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 100010
struct node{
	int a,b,val,idx;
}a[N],b[N];
int n,m;
bool vis[N];
bool cmp1(node x,node y)
{
	return x.a<y.a;
}
bool cmp2(node x,node y)
{
	return x.val<y.val;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	freopen("candy7.in","r",stdin);
	cin>>n>>m;
//	cout<<m<<'\n';
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i].a,&a[i].b);
		a[i].idx=i;
		a[i].val=a[i].a+a[i].b;
		b[i]=a[i];
	}
	sort(a+1,a+n+1,cmp1);
	sort(b+1,b+n+1,cmp2);
	int k=1;
	int ans=0; 
	while(m>0)
	{
		if(a[k].idx==b[1].idx) k++;
		if(vis[b[1].idx])
		{
			if(k<=m&&a[k].a<b[1].b&&a[k].a<=m) ans++,m-=a[k].a,k++,vis[a[k].idx]=1;
			else if(b[1].b<=m) ans++,m-=b[1].b,vis[b[1].idx]=0;
			else break;
			continue;
		}
		if(k<=m&&(a[k].a*2<=b[1].val||(m<b[1].val&&m>=a[k].a))){
			ans++;
			m-=a[k].a;
			vis[a[k].idx]=1;
			k++;
		}else if(m>=b[1].val){
		//	cout<<b[1].idx<<"asd"<<vis[b[1].idx]<<'\n';
			ans+=m/b[1].val*2;
			m-=m/b[1].val*b[1].val;
		}else break;
	}
	int j=k-1;
	k--;
	while(k)
	{
		if(vis[a[k].idx])
		{
			int x=m+a[k].a;
			if(x>=b[1].val) ans++,m=m+a[k].a-b[1].val,k--;
			else break;
		}else k--;
	}
	for(int i=1;i<=n;i++)
		if(!vis[a[i].idx])
		{
			if(a[i].a<=m) m-=a[i].a,ans++;
			else break;
		}
//	cout<<b[1].val<<' '<<b[1].a<<' '<<b[1].b<<'\n';
//	int s=0;
//	for(int i=1;i<=n;i++)
//		if(vis[a[i].idx]) cout<<a[i].a<<' '<<a[i].b<<'\n',s+=a[i].a;
//		else{
//			cout<<a[i].a<<' '<<a[i].b<<' '<<a[i+1].a<<'\n';
//	//		break;
//		} 
//	cout<<m<<'\n'<<s<<'\n';
	cout<<ans;
	return 0;
}
/*
2 10
4 1
3 3
*/
