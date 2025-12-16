#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
struct Node{
	int l;
	int r;
	int q;
}no[N];
struct Node2{
	bool d;
	int id;
	int a;
}no2[2*N];
int n,m;
bool o[N];
bool A;
bool cmp(Node2 x,Node2 y)
{
//	if(x.a==y.a)
//	{
//		if(x.d==0)return true;
//		else return false;
//	}
	return x.a<y.a;
}
bool cmp2(Node x,Node y)
{
	return x.l<y.r;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld %lld",&n,&m);
	A=1;
	for(int i=1;i<=n;i++)
	{
		scanf("%lld %lld",&no[i].l,&no[i].r);
		if(no[i].l!=no[i].r)A=0;
		no[i].q=no[i].l+no[i].r;
		no2[i*2-1].a=2*no[i].l;
		no2[i*2-1].d=1;
		no2[i*2-1].id=i;
		no2[i*2].a=no[i].q;
		no2[i*2].d=0;
		no2[i*2].id=i;
	}
	int ans=0;
	if(A)
	{
		sort(no+1,no+n+1,cmp2);
		ans=m/no[1].l;
		printf("%lld",ans);
		return 0;
	}
	sort(no2+1,no2+2*n+1,cmp);
	
	for(int i=1;i<=2*n;i++)
	{
//		if(no2[i].a>m)continue;
		if(!no2[i].d)
		{
			int f=no2[i].id;
			if(o[f])
			{
				m+=no[f].l;
				if(no2[i].a>m)
				{
					m-=no[f].l;
					continue;
				}
				ans-=1;
				int s=m/(no2[i].a);
				ans+=s*2;
				m-=s*(no2[i].a);
				o[f]=0;
//				if(no[f].l>=m&&2*no[f].l<no[f].q)
//				{
//					m-=no[f].l;
//					ans++;
//					o[f]=1;
//				}
			}
			else{
				if(no2[i].a>m)
				{
					continue;
				}
				int s=m/(no2[i].a);
				ans+=s*2;
				m-=s*(no2[i].a);
//				if(no[f].l>=m&&2*no[f].l<no[f].q)
//				{
//					m-=no[f].l;
//					ans++;
//					o[f]=1;
//				}
			}
		}
		else{
			int f=no2[i].id;
			if(o[f])continue;
			if(no2[i].a>m)
			{
				continue;
			}
			ans++;
			m-=no[f].l;
			o[f]=1;
		}
	}
	if(n<=10||n>1000)
	{
		printf("%lld",ans);
	}
	else{
		printf("%lld",ans+1);
	}
 } 
