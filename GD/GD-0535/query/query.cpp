#include<bits/stdc++.h>
using namespace std;
unsigned long long ans;
long long a[50001],maxn;
int n,L,R,q;
void dfs(int l,int r,long long w)
{
	if(r-l+1>R) return;
	if(r-l+1>=L) maxn=max(maxn,w);
	if(l>1) dfs(l-1,r,w+a[l-1]);
	if(r<n) dfs(l,r+1,w+a[r+1]);
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>q;
	while(q--)
	{
		ans=0;
		cin>>L>>R;
		for(int i=1;i<=n;i++)
		{
			maxn=-100001;
			dfs(i,i,a[i]);
			//printf("i=%d maxn=",i);cout<<maxn<<'\n';
			ans=ans^(i*maxn);
		}
		cout<<ans<<'\n';
	}
}
/*
思考：题目给了一大串东西，还是只想到暴力
大佬应该写的线段树之类的吧QAQ%%%
说非负整数什么一大堆巴拉巴拉应该就是负数x全部变成2^64+x,使用unsigned long long 自然溢出就好了 
*/
