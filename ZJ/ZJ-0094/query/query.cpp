#include<bits/stdc++.h>
using namespace std;
long long n,s[50010],a[50010],T,L,R,k[50010],nows,l,r,sh,ssh;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;for(int i=1;i<=n;i++) scanf("%lld",&a[i]),s[i]=s[i-1]+a[i];
	cin>>T;
	while(T--)
	{
		scanf("%lld%lld",&L,&R);
		for(int i=1;i<=n;i++)
		{
			l=max(1ll,i-R+1);r=i;while(r-l+1<L) r++;k[i]=s[r]-s[l-1];
			sh=l;ssh=0;
			while(r-(sh+1)+1>=L&&sh+1<=i)
			{
				ssh+=a[sh],sh++;
				if(ssh<=0) l=sh;
			}
			k[i]=max(k[i],s[r]-s[l-1]);
			while(l<=i&&r<=n)
			{
				r++;if(r>n) break;
				while(r-l+1>R&&l<=i) l++;
				if(l>i) break;
				k[i]=max(k[i],s[r]-s[l-1]);
				sh=l;ssh=0;
				while(r-(sh+1)+1>=L&&sh+1<=i)
				{
					ssh+=a[sh],sh++;
					if(ssh<=0) l=sh;
				}
				k[i]=max(k[i],s[r]-s[l-1]);
			}
		}
		unsigned long long ans=0;
		for(int i=1;i<=n;i++) ans^=i*k[i];
		printf("%llu\n",ans);
	}
	fclose(stdin);fclose(stdout);return 0;
}
