#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N = 1e5 + 10;
struct node {
	int x,y,sum;
}a[N];
int tem[N],ans=0;
inline bool cmp(node aa,node bb)
{
	if(aa.sum == bb.sum ) return aa.x <bb.x ;
	else return aa.sum <bb.sum ;
}
inline int read()
{
	int x=0,f=1;
	char ch=getchar();
	while (ch<'0'||ch>'9')
	{
		if(ch=='-') f=-1;
		ch = getchar();
	}
	while (ch<='9'&&ch>='0') 
	{
		x=x*10+(ch-'0');
		ch=getchar();
	}
	return x*f;
 }
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);
	int n=read(),m=read();
	for(int i=1;i<=n;++i)
	{
		a[i].x =read();
		tem[i] = a[i].x ;
		a[i].y =read();
		a[i].sum =a[i].x +a[i].y ;
	}
	sort(a+1,a+n+1,cmp);
	sort(tem+1,tem+n+1); 
	int minn_x = a[1].x;
	int minn_sum = a[1].sum;
	int num = m/minn_sum;
 	ans += (m/minn_sum)*2;
 	m = m%minn_sum;
 	int tem_ans=0;
 	for(int t=0;t<=num;++t)
 	{
 		int kk=m;
 		kk+=t*minn_sum;
 		int tem_tem=0;
 		for(int i=1;i<=n&&tem[i]<=kk;++i)
 		{
 			++tem_tem;
 			kk-=tem[i];
		}
		if(tem_tem>t*2) tem_ans = max(tem_ans,tem_tem-t*2);
		else break;
	 }
	 cout<<ans+tem_ans<<endl;
	fclose(stdin);
	fclose(stdout);
	return 0; 
 } 
