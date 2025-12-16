#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n,m;
    int dp[100009];
    int num[100009];
    int sign[100009];
    int a[100009][2];
    memset(dp,0,sizeof(dp));
    memset(num,0,sizeof(num));
    memset(sign,0,sizeof(sign));
	memset(a,0,sizeof(a));
    cin>>n>>m;
    for(int i=0;i<n;i++)
    {
		cin>>a[i][0];
		cin>>a[i][1];
	}
	for(int i=0;i<n;i++)
	{
		int u=0,s1=0,s2=0;
		while(s1==0||s2==0)
		{int f=0;
			if(u==0)
					{
						s1=1;
					}else{
						s2=1;
					}
			for(;f<=m;f++)
			{
				if(f-a[i][u]>=0&&sign[f]==u&&dp[f]+a[i][u]<=f)
					{	
					//	cout<<"c"<<endl;
						if(u==0)
					{
						s1=0;
					}else{
						s2=0;
					}
					sign[f]=(u+1)%2;
					num[f]=num[f]+1;
					dp[f]=dp[f]+a[i][u];
					//cout<<f;
				}else 
			if(num[f-a[i][u]]+1>num[f]&&sign[f-a[i][u]]==u&&dp[f-a[i][u]]+a[i][u]<f)
				{
					//cout<<"b"<<endl;
					if(u==0)
					{
						s1=0;
					}else{
						s2=0;
					}
					sign[f-a[i][u]]=(u+1)%2;
					num[f]=num[f]+1;
					dp[f]=dp[f-a[i][u]]+a[i][u];
					//cout<<f;
				}else if(num[f-a[i][u]]+1==num[f]&&sign[f-a[i][u]]==u&&dp[f-a[i][u]]+a[i][u]<dp[f])
				{
				//	cout<<"a"<<num[f-a[i][u]]+1<<" "<<num[f]<<endl;
					if(u==0)
					{
						s1=0;
					}else{
						s2=0;
					}
					sign[f-a[i][u]]=(u+1)%2;
					//num[f]=num[f]+1;
					dp[f]=dp[f-a[i][u]]+a[i][u];
					//cout<<f;
				}
					else{
					continue;
				}
				//cout<<f<<endl;
			}
			//for(int i=0;i<=m;i++)
			//{
			//	cout<<dp[i]<<" "<<num[i]<<" "<<i<<" "<<sign[i]<<endl;
		//	}
		//	cout<<u<<"!!"<<s1<<" "<<s2<<endl;
			u=(u+1)%2;
		//	o++;
			
		}			memset(sign,0,sizeof(sign));//cout<<endl<<endl<<endl;

	}
	cout<<num[m];
    return 0;
}
