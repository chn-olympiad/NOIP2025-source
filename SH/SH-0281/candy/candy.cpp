#include<bits/stdc++.h>
using namespace std;

int n;
long long m;
int p[100000][2];
long long ans;

void swap(int x1,int x2)
{
	int temp=p[x1][0];
	p[x1][0]=p[x2][1];
	p[x2][1]=temp;
}

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d %lld",&n,&m);
	int min_v=2000000001;
	for(int i=0;i<n;i++)
	{
		scanf("%d %d",&p[i][0],&p[i][1]);
		int temp_sum=p[i][0]+p[i][1];
		if(temp_sum<min_v)
		{
			min_v=temp_sum;
		}
	}
	ans=(m/min_v)*2;
	long long left=m%min_v;
	for(int i=0;i<n;i++)
	{
		for(int j=i+1;j<n;j++)
		{
			if(p[i][0]>p[j][0])
			{
				swap(i,j);
			}
		}
		if(left>=p[i][0])
		{
			left-=p[i][0];
			ans++;
		}
		else
		{
			break;
		}
	}
	printf("%lld",ans);
	fclose(stdin);
	fclose(stdout);
	return 0;
}
