#include<bits/stdc++.h>
#define Code using
#define By namespace
#define CChara std
Code By CChara;
#define int long long
//MOD equals to 2^64
int arr[200010];
int presum[200010];
void Myprint(__int128 num)
{
	bool flag=false;
	if(num<0)
	{
		flag=true;
		num=-num;
	}
	int tmparr[200];
	int i=0;
	while(num!=0)
	{
		tmparr[i]=(num%10);
		i++;
		num/=10;
	}
	i--;
	if(flag)
	{
		cout<<'-';
	}
	for(;i>=0;i--)
	{
		cout<<tmparr[i];
	}
	cout<<endl;
	return;
}
signed main()
{
	//一次优化的朴素算法 
	ios::sync_with_stdio(false);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	__int128 Tmp=1;
	for(int i=1;i<=64;i++)
	{
		Tmp*=2;
	}
	const __int128 MOD=Tmp;
	int n;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>arr[i];
		presum[i]=presum[i-1]+arr[i];
	}
	int q;
	cin>>q;
	while(q--)
	{
		__int128 ans=-114514;//It is going to be laaaaarge!
		int a,b;
		cin>>a>>b;
		
		for(int i=1;i<=n;i++)//包含的点 
		{
			int tmpans=-1145141919810;
			for(int j=a;j<=b;j++)//区间长度
			{
				for(int k=i-j+1;k<=i;k++)
				{
					if(k<1||k+j-1>n)
					{
//						cout<<i<<' '<<j<<' '<<k<<endl;
						continue;
					}
					else
					{
						if(tmpans<=presum[k+j-1]-presum[k-1])
						{
							tmpans=presum[k+j-1]-presum[k-1];
						}
					}
				}
			}
//			cout<<tmpans<<endl;
			if(ans==-114514)
			{
				__int128 tmptmp=i*tmpans;
				ans=(tmptmp%MOD);
//				Myprint(tmptmp);
//				Myprint(ans);
			}
			else
			{
				__int128 tmptmp=i*tmpans;
				ans=(tmptmp%MOD)^ans;
//				Myprint(tmptmp);
//				Myprint(ans);
			}
		}
		if(ans<0)
		{
			int bin[500];//转二进制再转回去
			memset(bin,0,sizeof(bin));
			int i=0;
			ans=-ans;
			ans--;
			while(ans!=0)
			{
				bin[i]=ans%2;
				ans/=2;
				i++;
			}
			__int128 trueans=0;
			__int128 base=1;
			for(int j=0;j<64;j++)
			{
				if(bin[j]==0)
				{
					trueans+=base;
				}
				base*=2;
//				Myprint(base);
			}
			Myprint(trueans);
		}
		else
		{
			Myprint(ans);
		}
		
	}
	return 0;
}

