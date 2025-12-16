#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const int inf=0x3f3f3f3f;
const int N=1e5+10;
struct stud{
	int x,y;
}arr[N];
bool cmp1(stud a,stud b)
{
	if(a.x==b.x)return a.y<b.y;
	else return a.x<b.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,minum;ll m;cin>>n>>m;
	arr[0].x=arr[0].y=inf;
	ll minn=inf;
	for(int i=1;i<=n;i++){cin>>arr[i].x>>arr[i].y;}
	sort(arr+1,arr+n+1,cmp1);
	for(int i=1;i<=n;i++){if(arr[i].x+arr[i].y<minn){minn=arr[i].x+arr[i].y;minum=i;}}
//	cout<<arr[minum].x<<" "<<arr[minum].y<<" "<<minum<<endl;
//	for(int i=1;i<=n;i++){cout<<arr[i].x<<" "<<arr[i].y<<endl;}
//	int zx,zy;zx=1;zy=0;
	ll ans=0;int xx;
	for(int i=1;arr[i].x<(arr[minum].y+arr[minum].x)/2;i++)
	{
		if(m<arr[i].x){cout<<ans<<endl;return 0;}
		m-=arr[i].x;ans++;
		if(arr[i+1].x>=((arr[minum].y+arr[minum].x)/2))
		xx=i;
	}
	while(m>=0)
	{
		if(m>=minn)
		{
			m-=minn;
			ans+=2;
		}
		else{
			break;
		}
	}
	for(int i=xx;m>=0;i++)
	{
		if(m<arr[i].x){cout<<ans<<endl;return 0;}
		m-=arr[i].x;ans++;
	}
	cout<<ans<<endl;
	return 0;

}


