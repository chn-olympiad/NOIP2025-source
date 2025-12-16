#include <bits/stdc++.h>
#define int long long
using namespace std;
struct node{int a,b;};
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	int n,m,ans=0;
	cin>>n>>m;
	vector<node>s(n+1);
	for(int i=1;i<=n;i++)cin>>s[i].a>>s[i].b;
	sort(s.begin()+1,s.end(),[&](const node&s1,const node&s2)
	{return s1.a+s1.b==s2.a+s2.b?s1.a<s2.a:s1.a+s1.b<s2.a+s2.b;});
	ans=m/(s[1].a+s[1].b);
	m-=ans*(s[1].a+s[1].b);
	ans*=2;
//	cerr<<"D:"<<ans<<' '<<m<<'\n';
	sort(s.begin()+2,s.end(),[&](const node&s1,const node&s2){return s1.a<s2.a;});
	int f=1;
	for(int i=2;i<=n;i++)
	{
//		cerr<<"D:"<<s[1].a<<' '<<s[1].b<<' '<<s[i].a<<' '<<s[i].b<<' '<<ans<<' '<<m<<'\n';
		if(m>=s[i].a){m-=s[i].a;ans++;}
		else if(m<s[i].a)
		{
			if(f==1)
			{
				if(s[1].b>=s[i].a)
				{m+=s[1].b-s[i].a;
				f=0;}
				else if(i<n&&s[1].b+s[1].a>=s[i].a+s[i+1].a)
				{
					m+=(s[1].b+s[1].a)-(s[i].a+s[i+1].a);
					i+=1;
				}
				else break;
			}
			else if(f==0)
			{
				if(s[1].a>=s[i].a)
				{m+=s[1].a-s[i].a;
				f=1;}
				else if(i<n&&s[1].b+s[1].a>=s[i].a+s[i+1].a)
				{
					m+=(s[1].b+s[1].a)-(s[i].a+s[i+1].a);
					i+=1;
				}
				else break;
			}
		}
	}
	cout<<ans<<'\n';
}
