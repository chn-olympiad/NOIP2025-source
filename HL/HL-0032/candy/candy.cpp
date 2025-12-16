#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <algorithm>
#include <vector>
#include <queue>
using namespace std;
const int maxn=1e5+5;
int n;
long long m,ans=0,re=0;
int a[maxn],b[maxn],c[maxn];
bool ok[maxn];
long long dfs()
{
	int cnt=0;
	for(int i=1;i<=n;i++)
	{
		if(ok[i]==false)
		{
			if(m<a[i]) cnt++;}
		else
		{
			if(m<b[i]) cnt++;}}
	if(cnt==n) re=max(re,ans);
	for(int i=1;i<=n;i++)
	{
		if(ok[i]==false)
		{
			if(m>=a[i])
			{
				m-=a[i];
				ans+=1;
				ok[i]=true;
				dfs();
				m+=a[i];
				ans-=1;
				ok[i]=false;}
			else
			{
				continue;}}
		else
		{
			if(m>=b[i])
			{
				m-=b[i];
				ans+=1;
				ok[i]=false;
				dfs();
				m+=b[i];
				ans-=1;
				ok[i]=true;}
			else
			{
				continue;}}}
	return re;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int sum=0,summ=0;
	scanf("%d",&n);
	scanf("%lld",&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%d%d",&a[i],&b[i]);
		if(a[i]==b[i]) sum++;
		if(a[i]>=b[i]) summ++;
		c[i]=a[i]+b[i];}
	if(sum==n)
	{
		sort(a+1,a+n+1);
		ans=m/a[1];
		printf("%lld",ans);
		return 0;}
	if(n==1)
	{
		int now=1,cnt=1;
		while(cnt!=0)
		{
			if(now==1)
			{
				if(m>=a[1])
				{
					m-=a[1];
					now++;
					ans++;}
				else
				{
					cnt=0;}}
			else
			{
				if(m>=b[1])
				{	
					m-=b[1];
					now--;
					ans++;}
				else
				{
					cnt=0;}}}
		printf("%lld",ans);
		return 0;}
	if(summ==n)
	{
		sort(c+1,c+n+1);
		while(m>=c[1])
		{
			m-=c[1];
			ans+=2;}
		sort(a+1,a+1+n);
		while(m>=a[1])
		{
			m-=a[1];
			ans+=1;}
		printf("%lld",ans);
		return 0;}
	long long s=dfs();
	printf("%lld",s);
	return 0;
}