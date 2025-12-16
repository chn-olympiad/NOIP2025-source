#include<bits/stdc++.h>
#define ull unsigned long long
using namespace std;
const int N=5e4+10;
int n,q,a[N],l,r,c[N];
ull ans;
void add(int i)
{
	for(int j=i;j>=1;j=j&(-j))
		c[i]+=c[j];
}
int in()
{
	int w=0,f=1;
	char c=getchar();
	while(!isdigit(c))
	{
		if(c=='-') f=-1;
		c=getchar();
	}
	while(isdigit(c))
	{
		w=w*10+c-'0';
		c=getchar();
	}
	return f*w;
 } 
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) a[i]=in();
//	cout<<a[n-1]<<' '<<a[n+1]<<' ';
//	for(int i=1;i<=n;i++) 
//		add(i);
//	for(int i=1;i<=n;i++) cout<<c[i]<<' '; 
	cin>>q;
	while(q--)
	{
		ans=0;
		l=in();r=in();
		cout<<n<<endl; 
	}
	return 0;
 } 
