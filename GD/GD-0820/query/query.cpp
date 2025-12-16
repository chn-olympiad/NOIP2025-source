#include<bits/stdc++.h>
using namespace std;
typedef long long int ll;
typedef unsigned long long int ult;
const int N=1e5+10;
ll n,a[N],q,ans[N];
struct nod{
	ll l,r,qz;
}s[N];
void solves(ll L,ll R)
{
	ll rans=0,top=0;
	
		for(ll l=1;l<=n;l++)
		{
			for(ll r=l;r<=n;r++)
			{
				ll len=r-l+1,he=0;
				if(L<=len&&R>=len)
				{
					for(ll j=l;j<=r;j++)
					  he+=a[j];
				s[++top].l=l;
				s[top].r=r;
				s[top].qz=he;					  
				}

			}
		}
	 for(ll i=1;i<=n;i++)
	 {
	 	ans[i]=LONG_LONG_MIN;
	 	for(ll j=1;j<=top;j++)
	 	  if(s[j].l<=i&&s[j].r>=i)
		   {
//		   	   if(i==3) cout<<s[j].qz<<endl; 
		   		ans[i]=max(ans[i],s[j].qz);
			} 
		   
	 }
	for(ll i=1;i<=n;i++)
	{
		if(i==1) rans=(ans[i]*i);
		else rans=(rans^(ans[i]*i));
//		printf("%lld ",ans[i]);		
	}
	
	printf("%lld\n",rans);
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(ll i=1;i<=n;i++)
	{
		scanf("%lld",&a[i]);
	}
	scanf("%lld",&q);
	while(q--)
	{
		ll L,R;
		scanf("%lld%lld",&L,&R);
		solves(L,R);
	}
	return 0;
 } 
