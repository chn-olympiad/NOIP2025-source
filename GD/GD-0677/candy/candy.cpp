#include<bits/stdc++.h>
using namespace std;
const int N=100005;
struct node{
	long long val;
};
struct node2{
	long long val1;
	int id;
};
struct node3{
	long long val1,val2;
};
node2 yige[N];
node3 dian[N];
node liangge[N];
int n,ans=0;
int vis[N];
long long qian;
long long now;

bool cmp1(node2 x,node2 y)
{
	return x.val1 < y.val1;	
}

bool cmp2(node x,node y)
{
	return x.val<y.val;
}

priority_queue<long long > p;

int main()
{
	ios::sync_with_stdio(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n;
	cin>>qian;
	for(int i=1;i<=n;i++)
	{
		long long linshi1,linshi2;
		cin>>linshi1>>linshi2;
		yige[i].val1=linshi1;
		yige[i].id=i;
		liangge[i].val=linshi1+linshi2;
		dian[i].val1=linshi1;
		dian[i].val2=linshi2;
	}
	//--------------------------------------------------------
	sort(yige+1,yige+1+n,cmp1);
	sort(liangge+1,liangge+1+n,cmp2);
	//---------------------------------------------------------
	if(yige[1].val1<=(liangge[1].val/2))
	{
		int top=1;
		while(yige[top].val1 <= ( liangge[1].val/2 )&&yige[top].val1+now<=qian&&top<=n)
		{
			now+=yige[top].val1;
		//	cout<<"购买了"<<yige[top].id<<"的1号"<<yige[top].val1<<endl; 
			ans++;
			vis[yige[top].id]=1;
			top++;
		}
	}
//	cout<<vis[63];
	//----------------------------------------------------------
	while( (liangge[1].val+now) <=qian)
	{
		ans+=2;
		now+=liangge[1].val; 
	//	cout<<"2"<<endl;
	}
	//----------------------------------------------------------
	
    for(int i=1;i<=n;i++)
    {
    	if(vis[i]==1) p.push(-dian[i].val2);
	}
	
	int top1=1;
	while(vis[yige[top1].id]==1) top1++;
	p.push(-qian - 1);
	p.push(-qian - 1);
//	cout<<top1;
	while(now + min(-p.top(),yige[top1].val1) <= qian&&top1 <= n)
	{
		if(yige[top1].val1<-p.top())
		{
			now+=yige[top1].val1;
			vis[yige[top1].id]=1;
			p.push(-dian[yige[top1].id].val2);
			ans++;
		//	cout<<"购买了"<<yige[top1].id<<"的1号"<<yige[top1].val1<<endl; 
			while(vis[yige[top1].id]==1) top1++;
		//	cout<<top1<<endl;
		}else{
			
			now+=-p.top();	
			ans++;
			p.pop();
		//	cout<<"maile";
		}
	}
	cout<<ans;
   // cout<<endl<<now;
	return 0;
 } 
