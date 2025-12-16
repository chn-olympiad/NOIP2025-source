//十年oi一场空，不开long long见祖宗
//想上迷惑代码大赏~  
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll maxn=1e5+10,inf=1e18;
ll cost[maxn],dcost[maxn],scost[maxn<<1];
bool vis[maxn<<1];
ll n,m,idx=1,didx=1,ans=0;
int main()
{	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=0;i<maxn;++i)
	cost[i]=dcost[i]=inf; 
	for(int i=1,x,y;i<=n;++i)
	{
		cin>>x>>y;
		cost[i]=x;
		dcost[i]=x+y;
		
	//	if(x+y==266)cout<<x<<" "<<y<<endl;//debug
	} 
	sort(cost+1,cost+1+n);
	sort(dcost+1,dcost+1+n);
	for(int i=1;i<=2*n;++i)
	{
		if(cost[idx]*2<dcost[didx]&&idx<=n)
		{
			scost[i]=cost[idx];
			idx++;
			
		//	cout<<"scost["<<i<<"]= "<<scost[i]<<' '<<1<<endl; //debug
		}
		else if(didx<=n)
		{
			scost[i]=dcost[didx];
			vis[i]=1;
			didx++;
			
		//	cout<<"scost["<<i<<"]= "<<scost[i]<<' '<<2<<endl; //debug
		}
	 }
	 
//	 for(int i=1;i<=2*n;++i)
//	 cout<<scost[i]<<' ';
//	 cout<<endl;
	  
	 for(int i=1;i<=2*n;++i)
	 {	if(m<=0)break;
	 	if(vis[i]==0)
	 	{
	 		if(m>=scost[i]){
	 		ans++;
	 		m-=scost[i];
			// cout<<"m= "<<m<<endl;//debug
			 }
	 		else
	 		break;
		 }
		else
		{
			if(m>=scost[i])
			{	if(m==scost[i])
				{
					ans+=2;
					m=0;
				}
				int tmp=(m/scost[i]);
				ans+=tmp*2;
				m-=tmp*scost[i];
			//	cout<<"m= "<<m<<endl;//debug	
			}
			else
			break;	
		 }
	//	 cout<<"ans= "<<ans<<endl;//debug 
	  } 
	cout<<ans<<endl;
	
	
	
	return 0;
}
/*
78
78
78
78
78
78
78
78
78
7
87
87
8
78
78
7
87
8
78
7
87
8
78
7
87
8
78
7
87
8
78
78
7
87
8
78
78
78
7
87
8
78
78
78
7
87
8
78

密码的就学了不到半年啥也不会啊，这是我的第一场也是最后一场noip了
虽然结果不尽人意，但至少这段时间还是很开心的
在机房之前坐我旁边的那个女生好可爱，其实一直挺喜欢她的，但从来没向任何人说过(写在这没有同校的人会看见吧) 
我也不会去打扰她的啦，毕竟以她的文化课水平我知道高中一毕业我就和她再无关系了，在一旁
默默的看着她就好，没有什么好遗憾的，这一切都是我自己下的决定，而我从不会对我所下的决定后悔
也许高考完可以和她说清楚？那时候应该就不会影响到她了
不管怎样结果肯定不会变吧，不过我本来也就没想过要得到什么
 
*/
