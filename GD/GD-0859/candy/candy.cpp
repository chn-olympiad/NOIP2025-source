#include<bits/stdc++.h>
using namespace std;
const int maxn=100000+33;
//´óÀĞ£º½Å²ÈÏß¶ÎÊ÷£¬ÊÖËº×î¶ÌÂ·£¬±ÕÑÛĞ´ËÑË÷
//ÎÒ£ºÈı²»Õ´ 
struct axx{
	long long z;
	int code;
};
long long a[maxn],b[maxn],c[maxn];
bool cmp(axx aa,axx bb)
{
	if(aa.z==bb.z)
	{
		return a[aa.code]>b[aa.code];
	}
	return aa.z<bb.z;
}
long long aa[maxn];
axx sum[maxn];
int n;long long m,ans;
long long zuixiao(int x)
{
	long long minn;
	long long k=0,minx=0,cun=1;
	if(x%2==0)
	{
		minn=x/2*sum[1].z;
	}
	else{
		minn=(x-1)/2*sum[1].z+a[sum[1].code];
	}
	long long chu;
	
	for(int i=1;i<n;i++)
	{
		chu=k*sum[1].z+cun*a[sum[1].code];
		if(i==sum[1].code){
			continue;}
		minx+=a[i];
		if(minx<=chu)
		{
			if(cun==1)
			{
				cun=0;
				k++;
			}
			else
			{
				cun++;
			}
		}
		else
		{
			minx-=a[i];
		}
	}
	int linshi=minn-k*sum[1].z-cun*a[sum[1].code]+minx;
	return linshi;
}
void erfen()
{
	long long l=1,r=m;
	long long mid=(l+r)/2;
	while(l<r)
	{
		long long xx=zuixiao(mid);
		if(xx>m)
		{
			r=mid;
		}
		else
		{
			l=mid+1;
		}
		mid=(l+r)/2;
	}
	cout<<l;
	return;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i]>>b[i];
		sum[i].z=a[i]+b[i];
		sum[i].code=i;
	}
	sort(sum+1,sum+n,cmp);
	erfen(); 
	return 0;
}

