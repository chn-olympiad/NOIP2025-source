#include<bits/stdc++.h>
using namespace std;
long long n,m,mink,k,maxk=0;
struct ab{
	long long x,y;
	long long sum;
}a[100001];
bool flag=false;
bool kp(ab p,ab q){
	if(p.x==q.x) return p.sum<q.sum;
	return p.x<q.x;
}
long long f[100001];
long long sum[100001];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		if(a[i].x!=a[i].y) flag=true;
	}
	mink=a[1].x+a[1].y;
	k=1;
	for(int i=2;i<=n;i++){
		if(mink>a[i].x+a[i].y) k=i;
		mink=min(mink,a[i].x+a[i].y);
	}
	
	if(flag==false){
		sort(a+1,a+1+n,kp);
		long long t=m/a[1].x;
		printf("%lld",t);
		return 0;
	}
	//cout<<k<<endl;
	f[0]=0;
	if(m<=pow(10,4))
	{
		for(int i=1;i<=n;i++){
			if(i==k) continue;
			for(int j=m;j>=a[i].x;j--)
			{
				if(j-a[i].x>=0)
				f[j]=max(f[j],f[j-a[i].x]+1);
				//if(j==3) cout<<f[j]<<":"<<k<<endl;
			}
		}
		for(int i=0;i<=m;i++)
		{
			long long t=f[i]+((m-i)/mink)*2;
			if((m-i)%mink>=a[k].x) t++;
			maxk=max(maxk,t);
			//cout<<f[i]<<" "<<i<<endl;
		}
		//cout<<mink<<endl;
		printf("%lld",maxk);
	}
	else{
		sort(a+1,a+1+n,kp);
		for(int i=1;i<=n;i++){
			if(a[i].x+a[i].y==mink) {
				k=i;
				break;
			}
		}
		sum[0]=0;
		for(int i=1;i<=n;i++)
		{
			if(i==k) sum[i]=sum[i-1];
			else 
			sum[i]=sum[i-1]+a[i].x;
		}
		for(int i=0;i<=n;i++){
			long long t=i+((m-sum[i])/mink)*2;
			if((m-sum[i])%mink>=a[k].x) t++;
			if(i>=k) t--;
			maxk=max(maxk,t); 
		}
		printf("%lld",maxk);
	}
	return 0;
}
