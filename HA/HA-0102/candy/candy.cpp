#include <bits/stdc++.h>

using namespace std;

const int N=1e5+5;
typedef long long ll;

int n,x[N],y[N];
ll m,mm,w,ans,tmp;

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	w=1e18;
	scanf("%d%lld",&n,&m);
	mm=m;
	for(int i=1;i<=n;i++)
	{
		scanf("%d%d",&x[i],&y[i]);
		w=min(w,(ll)x[i]+(ll)y[i]);
	}
	sort(x+1,x+n+1);
	
	for(int k=0;k<=100;k++)
	{
		mm=m;tmp=0;
		if(mm/w>=k)
			tmp=(mm/w-k)*2;//…Ÿ¬Úk∑› 
		else break;
		mm=mm%w+w*k;
		for(int i=1;i<=n;i++)
		{
			if(mm>=x[i])
			{
				tmp++;
				mm-=x[i];
			}
			if(mm==0) break;
		}
		ans=max(ans,tmp);
	}
	
	printf("%lld",ans);
	return 0;
}
