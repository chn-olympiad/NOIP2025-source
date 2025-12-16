#include<bits/stdc++.h>
using namespace std;
long long n,m,id,ans,minn=LONG_LONG_MAX,sum[1000010],val[1000010];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);cout.tie(nullptr);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		long long x,y;
		cin>>x>>y;
		sum[i]=x+y;
		minn=min(minn,sum[i]);
		val[i]=x;
	}
	sort(val+1,val+n+1);
	for(int i=1;i<=n;i+=2)
	{
		if(i==n)
		{
			id=i;
			break;
		}
		if(val[i]+val[i+1]<minn)
		{
			m=m-(val[i]+val[i+1]);
			ans+=2;
		}
		else
		{
			id=i;
			break;
		}
	}
	
	ans+=(m/minn)*2;
	m=m%minn;
	if(id&&m>=val[id])
	{
		ans++;
	}
	else
	{
		if(id>1)
		{
			long long tp=m;
			while(id>1)
			{
				if(tp+val[id-1]+val[id-2]>=val[id-2]+minn)
				{
					ans++;
					break;
				}
				else
				{
					if(tp+val[id-1]+val[id-2]>=minn)
					{
						id-=2;
						tp=tp+val[id-1]+val[id-2]-minn;
					}
					else
					{
						break;
					}
				}
			}
		}
		
	}
	cout<<ans;
	return 0;
}
/*
五分钟敲的贪心假了

重新审视一下本题

发现可以转化为

用x的价值购买1颗糖，至多一次 

用x+y的价值购买2颗糖，无限次

dp启动......? m怎么这么大 

再次重新理解一下，发现x+y价值我们肯定只会选最小的

然后再考虑是否可以拆一些x+y用于其它的单独x

依旧贪心，给到夯

30min完成

诶不是第6个大样例没过和一位，咋少了个1

找到hack了

3 9
1 3
2 99
99 99999

应该输出5，实际输出4

最开始的2抢占了3的位置导致错误

不难发现最多只会再拆一个x+y，不然显然不优

最后判断一下就行

最终用时 50min
*/
