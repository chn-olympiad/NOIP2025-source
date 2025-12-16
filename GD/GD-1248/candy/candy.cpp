#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
const ll M=1e5+5;
ll n,m,f[M];
struct node
{
	ll x,y;
}a[M];
//void print()
//{
//	for(int i=0;i<=m;i++)
//	{
//		cout<<f[i]<<" ";
//	}
//	cout<<endl;
//}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=0;i<=m;i++) f[i]=0;
	f[0]=0;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
	}
	//print();
	for(int i=1;i<=n;i++)
	{
		ll tmp=a[i].x+a[i].y,tmp2=a[i].x;
		for(int j=m;j>=tmp2;j--)
		{
			f[j]=max(f[j],f[j-tmp2]+1);
		}
		//print();
		for(int j=tmp;j<=m;j++)
		{
			f[j]=max(f[j],f[j-tmp]+2);
		} 
		//print();
	}
	cout<<f[m];
	return 0;
}
/*
2 10
4 1
3 3
*/
