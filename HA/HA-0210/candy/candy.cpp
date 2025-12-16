#include <bits/stdc++.h>
using namespace std;
const int N=100006;
const long long M=1e+9;
bool ll[M];
struct node{
	long long f;
	long long a;
}mon[N];
bool cmp1(node l,node b)
{
	return l.f<b.f; 
 } 
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long cost,minn=M+M,now=0;
	cin>>n>>cost;
	long long ans=0;
	for(int i=0;i<n;i++)
	{
		cin>>mon[i].f>>mon[i].a;
		if(mon[i].a+mon[i].f<minn)
		minn=mon[i].a+mon[i].f;
		ll[mon[i].f]=true;
	}
	sort(mon,mon+n,cmp1);
	if((mon[0].a+mon[0].f)==minn){
		ans=cost/(mon[0].a+mon[0].f)*2;
		if((cost-(mon[0].a+mon[0].f))*ans/mon[0].f>0)
		ans++;
		cout<<ans;
	}
	else{
		int i=0; 
		while(cost>now){
			
				if((mon[i].a+mon[i].f)!=minn)
				{
					if((mon[i].a-mon[i+1].a+mon[i].f-mon[i+1].f)>0&&mon[i].f>mon[i+1].a);
					else{
						now+=mon[i].f;
						ll[mon[i].f]=false;
						swap(mon[i].a,mon[i].f);
						ll[mon[i].f]=true;
						ans++;
					}
				}
				else if((mon[i].a+mon[i].f)==minn)
				{
					now+=mon[i].f;
					if(now>cost)
					{
						now-=mon[i].f;
						int o=1;
						while(cost>now)
						{
							if(ll[o]==true){
							now+=o;
							ans++;
							}
							o++;
						}
						break;
					}
					ll[mon[i].f]=false;
					swap(mon[i].a,mon[i].f);
					ll[mon[i].f]=true;
					ans++;
					sort(mon,mon+n,cmp1);
					i=0;
					continue;
				}
				i++;
		}
		if(now>cost)
		ans--;
		cout<<ans;
	}
	return 0;
}
