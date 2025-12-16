//ll!!!
#include <bits/stdc++.h>
using namespace std;
#define fo(i,a,b) for(int i=a;i<=b;++i)
#define of(i,a,b) for(int i=a;i>=b;--i)
#define ll long long
#define P_B push_back
const int inf=0x3f3f3f3f;
const ll INF=9e18;
const int N=1e5+10;
struct Data
{
	int x,y,id;
}a[N];
bool cmp(Data a,Data b) {return a.x<b.x;}
bool vis[N];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	int n; ll m;cin>>n>>m;
	ll minn=INF; int id=0;
	fo(i,1,n) 
	{
		cin>>a[i].x>>a[i].y; a[i].id=i;
		ll p=a[i].x+a[i].y;
		if(minn>p) {id=i; minn=p;}
	}
	sort(a+1,a+n+1,cmp);
	fo(i,1,n) if(a[i].id==id) {id=i; break;}
	ll ys=m,ans=0,lst=-1;
	for(int i=2;i<=n;i+=2)
	{
		if(minn>1ll*a[i].x+a[i-1].x) 
		{
			vis[i]=vis[i-1]=1;
			ys=ys-a[i].x-a[i-1].x; ans+=2;
		}
		else {lst=i-1; break;}
	}
	if(n&1) lst=n;
	ans+=ys/minn*2; ys%=minn;
	if(ys+a[lst-1].x>=minn) {++ans; ys=ys+a[lst-1].x-minn;}
	ll num1=INF,num2=INF;
	if(lst!=-1) 
		if(ys>=a[lst].x) num1=a[lst].x;
	if(!vis[id])
	{
		if(ys>=a[id].x) num2=a[id].x;
	}
	else
	{
		if(ys>=a[id].y) num2=a[id].y;
	}
	if(num1>num2) swap(num1,num2);
	if(ys>=num1) {ys-=num1; ++ans;}
	if(ys>=num2) {ys-=num2; ++ans;}
	cout<<ans<<endl;
//	cout<<ys<<endl;//
//	cout<<"id:"<<minn<<' '<<a[id].x<<' '<<a[id].y<<endl;//
//	fo(i,1,n) cout<<a[i].x<<' '; cout<<endl;//
//	cout<<"lst:"<<lst; cout<<endl;//
	return 0;
}
/*
in1:

out1:

*/
