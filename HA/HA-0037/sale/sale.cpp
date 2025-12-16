#include<bits/stdc++.h>
#define ll long long
using namespace std;
int a[100010];
const ll p=998244353;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--)
	{
		ll ans=0;
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		sort(a+1,a+1+n);
		if(a[1]*2>a[2]&&a[1]<a[2])ans++;
//		for(int i=n-1;i>=1;i--)
//		{
//			for(int j=i-1;j>=1;j--)
//			{
//				if(a[i]+a[j]<a[n])ans++;
//			}
//		}
		ans%=p;
		ll anss=1;
		for(int i=1;i<=n;i++)anss<<=1,anss%=p;
		cout<<(anss-ans+p)%p<<'\n';
	}
	
	return 0;
}

//#include<bits/stdc++.h>
//#define ll long long
//using namespace std;
//int a[100010];
//ll f[301][602];
//int main()
//{
//	ios::sync_with_stdio(false);
//	cin.tie(nullptr);
//	//freopen("sale.in","r",stdin);
////freopen("sale.out","w",stdout);
//	int c,T;
//	cin>>c>>T;
//	while(T--)
//	{
//		ll ans=0;
//		int n,m;
//		cin>>n>>m;
//		for(int i=1;i<=n;i++)
//		{
//			cin>>a[i];
//		}
//		sort(a+1,a+1+n);
//		for(int i=1;i<=n;i++)//枚举特殊位置的数 
//		{
//			//if(a[i]==a[i-1])continue;
//			for(int j=1;j<=n;j++)//枚举特殊位置+1的数 
//			{
//				//if(a[j]==a[j-1])continue;
//				if(a[j]>=a[i]*2||i==j||a[j]<=a[i])continue;
//				//a[j]>a[i]&&a[j]/2<a[i]
//				memset(f,0,sizeof f);
//				//for(int k=0;k<=m;k++)f[0][k]=0;
//				f[0][0]=1;
//				for(int k=1;k<=n;k++)
//				{
//					//for(int kk=0;kk<=m;kk++)f[k][kk]=0;
//					if(k==i||k==j)
//					{
//						for(int kk=0;kk<=m;kk++)
//						{
//							f[k][kk]=f[k-1][kk];
//						}
//						continue;
//					}
//					for(int kk=0;kk<=m;kk++)
//					{
//						if((a[k]>a[i]||(a[k]==a[i]&&k<i))&&kk>0)f[k][kk]+=f[k-1][kk-1];//前面的1
//						if((a[k]>a[j]||(a[k]==a[j]&&k<j))&&kk>1)f[k][kk]+=f[k-1][kk-2];//前面的2 
//						if(a[k]<a[j]||(a[k]==a[j]&&k>j))f[k][kk]+=f[k-1][kk];//后面的2
//						if(a[k]*2<=a[j])f[k][kk]+=f[k-1][kk];//后面的1 
//					}				
//				}
//				cout<<i<<" "<<j<<" "<<f[n][m-1]<<endl;
//				ans+=f[n][m-1];
//			}
//		}
//		ll anss=1;
//		for(int i=1;i<=n;i++)anss<<=1;
//		cout<<anss-ans<<'\n';
//	}
//	
//	return 0;
//}

