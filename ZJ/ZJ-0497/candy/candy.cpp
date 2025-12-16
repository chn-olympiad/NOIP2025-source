#include<bits/stdc++.h>
using namespace std;
int n;
long long m;
struct node{
	long long w1,w2,w3;
	int id;
}a[100008],b[100008];
long long c[100008];
bool cmp(node x,node y)
{
	return x.w3<y.w3;
}
bool cmp1(node x,node y)
{
	return x.w1<y.w1;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].w1>>a[i].w2;
		a[i].w3=a[i].w1+a[i].w2;
		a[i].id=i;
		b[i].w1=a[i].w1;
		b[i].w2=a[i].w2;
		b[i].id=i;
	}
	long long cnt=0;
	sort(a+1,a+n+1,cmp);
	sort(b+1,b+n+1,cmp1);
	cnt=2*(m/a[1].w3);
	for(int i=1;i<=n;i++)
	{
		c[i]=c[i-1]+b[i].w1;
		cnt=max(cnt,i+2*((m-c[i])/a[1].w3));
	}
	cout<<cnt<<"\n";
	return 0;
}
/*
2 10
4 1
3 3
*/////	cout<<a[1].w1<<" "<<a[1].w2<<"\n";
//	for(int i=1;i<n-1;i+=2)
//	{
////		if(b[i].w1+b[i+1].w1<a[1].w3&&m>=b[i].w1+b[i+1].w1+a[1].w3)
//		if(b[i].w1+b[i+1].w1+a[i+2].w1<)
//		{
////			cout<<m<<"\n";
//
//			m-=b[i].w1+b[i+1].w1;
//			cnt+=2;
//			t=i+1;
//			cout<<t<<"\n";
////		}
//	}
//	while(m>=a[1].w3*2)
//	{
////		cout<<m<<"\n";
//		m-=a[1].w3;
//		cnt+=2;
//	}
//	if(a[1].w3+b[t+1].w1+b[t+2].w1<=m)
//	{
//		cnt+=4;
//	}
//	else
//	if(a[1].w3+b[t+1].w1<=m||a[1].w3+a[1].w1<=m)
//	{
//		cnt+=3;
//	}
//	else
//	if(a[1].w1+b[t+1].w1<=m||a[1].w3<=m||b[t+1].w1+b[t+2].w1<=m)
//	{
//		cnt+=2;
//	}
//	else
//	if(a[1].w1<=m||b[t+1].w1<=m)
//	{
//		cnt+=1;
//	}
////	cout<<b[t].w1<<" "<<b[t+1].w1<<"\n";
////	t++;
////	while(b[t].w1<a[1].w1&&m>=b[t].w1)
////	{
////			m-=b[t].w1;
////			t++;
////			cnt++;
////	}
////	if(m>=a[1].w1)
////	{
////		m-=a[1].w1;
////		cnt++;
////	}
////	while(m>=b[t].w1)
////	{
////		m-=b[t].w1;
////		t++;
////		cnt++;
////	}
