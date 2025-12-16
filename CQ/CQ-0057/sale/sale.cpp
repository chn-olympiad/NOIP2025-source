//感觉好多分讨,好恶心呀 
#include<bits/stdc++.h>
using namespace std;
#define N 5005
#define lxl long long
#define INF 1000000000
namespace lzz
{
	int tp,T,iv2[N];
	int n,m,a[N],c[N][N];
	const int mod=998244353;
	int cdel(int x,int y){return (x-y<0)?x-y+mod:x-y;}
	int cadd(int x,int y){return (x+y>=mod)?x+y-mod:x+y;}
	int cmp(int x,int y)
	{
		if(a[x]^a[y])return a[x]>a[y];
		return x<y;
	}//判断x是否>y
	int C(int n,int m)
	{
		if(m<0||m>n)return 0;
		return c[n][m];
	} 
	int main()
	{
		freopen("sale.in","r",stdin);
		freopen("sale.out","w",stdout);
		c[0][0]=1,iv2[0]=1;
		for(int i=1;i<=5000;i++)
		{
			c[i][0]=c[i][i]=1,iv2[i]=cadd(iv2[i-1],iv2[i-1]);
			for(int j=1;j<5000;j++)c[i][j]=cadd(c[i-1][j],c[i-1][j-1]);
		}
		cin>>tp>>T;
		while(T--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++)cin>>a[i];
			int ans=iv2[n];
			for(int i=1;i<=n;i++)//末尾的1替换为2 
			{
				int nd=m-2,num1=0,num2=0,num3=0;
				for(int j=1;j<=n;j++)
				{
					if(i==j)continue;
					if(a[j]<=a[i])
					{
						if(a[j]==a[i])
						{
							if(j<i)num1++;//j>i就只能选2 
						}//后面没有,也只能选2 
					}
					else if(a[j]<=2*a[i])//可以作为2贡献 
					{
						if(a[j]==2*a[i])
						{
							//原价较高,一定会在之前
							nd--,num3++;	
						}else num2++;//既可以选1放前面,又可以选2放后面 
					}
					else 
					{
						nd--,num3++;
					}
				}
//				cout<<"!!"<<i<<" "<<num1<<" "<<num2<<" "<<num3<<" "<<nd<<endl;
				//num2至少有一个
				//枚举有几个num2选的是1 
				int now=0;
				for(int j=0;j<=num2;j++)//枚举还能搞几个2 
				{
					int ss=nd-j*2;//那么至少有j+1个2在后面
					for(int k=j+1;k<=num2;k++)
					{
						now=cadd(now,1ll*C(num2,k)*C(num1+num3,ss-(num2-k))%mod);	
					} 
//					now=cadd(now,C(num2,j+1)1ll*C(num1+num3,ss)*C(num2,j)%mod);
//					cout<<"**"<<i<<" "<<j<<" "<<1ll*C(num1+num3,ss)*C(num2,j)%mod<<" "<<ss<<endl;
				}ans=cdel(ans,now); 
//				cout<<"##"<<i<<" "<<now<<endl;
			}
			int flg=1;
			for(int i=1;i<=n;i++)flg&=(a[i]>500000000);
			if((!flg))
			{
				//			cout<<"##"<<ans<<" "<<a[3]*2<<endl;
				for(int i=1;i<=n;i++)//将最后两个1替换为中间的2 
				{
					for(int j=1;j<=n;j++)//枚举最后两个1 
					{
						if(i==j||(!cmp(i,j)))continue; if(a[i]==a[j])continue;//>2*a[i]的性价比一定不在i,j中间 
						int num1=0,num2=0,num3=0,num4=0,nd=m-2;
						for(int k=1;k<=n;k++)
						{
							if(i==k||j==k)continue;
							if(a[k]<=a[j])
							{
								if(a[k]==a[j])
								{
									if(k>j)num1++;//如果k<j仅能取2,否则随便取 
								}else num1++;//比他小.任意取 
							}
							else if(a[k]<=a[i])
							{
								if(a[k]==a[i]&&k<i)//取1可以放前面 
								{
									num2++;
								}//不然只能取2,并且也没什么用 
							}
							else if(a[k]<=a[i]+a[j])
							{
								num2++;//有选1的贡献,但取2没有贡献 
							}
							else if(a[k]<=2*a[i])
							{
								if(a[k]==2*a[i])
								{
									nd--,num4++;
								}else num3++;//除2合法 
							}
							else//一定在前面 
							{
								nd--;
								num4++;//只关心1次贡献 
							}
						}
						int now=0;
	//					cout<<"##"<<i<<" "<<j<<" "<<num1<<" "<<num2<<" "<<num3<<" "<<num4<<endl;
						for(int j=0;j<=num3;j++)//枚举还能搞几个2 
						{
							int ss=nd-j*2;//那么至少有j+1个2在后面
							for(int k=j+1;k<=num3;k++)
							{
								now=cadd(now,1ll*C(num3,k)*C(num2+num4,ss-(num3-k))%mod);	
							} 
		//					now=cadd(now,C(num2,j+1)1ll*C(num1+num3,ss)*C(num2,j)%mod);
		//					cout<<"**"<<i<<" "<<j<<" "<<1ll*C(num1+num3,ss)*C(num2,j)%mod<<" "<<ss<<endl;
						}ans=cdel(ans,1ll*now*iv2[num1]%mod); 
					}
				}
			} 

			cout<<ans<<'\n';
		}
		return 0;
	}
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	return lzz::main();
}
/*
0 1
5 5
10 7 5 5 6

0 1
5 5
483903342 335678433 241951671 241951671 251607302

0 1
5 4
246265333 244638229 387883731 1627104 222404964

*/

