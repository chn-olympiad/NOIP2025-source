#include<bits/stdc++.h>
using namespace std;
const int N=1e6+10;
const long long INF=LLONG_MAX;
long long n,m,res;
struct node
{
	long long x[2];
}can[N];
struct node2
{
	long long w,cnt,w2,opt;
	bool operator <(const node2 &x)const
	{
		if(x.w==w)
		{
			return x.w2<w2;
		}
		return x.w<w;
	}
};
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>n>>m;
	priority_queue<node2> q;
	long long minn=INF;
	for(int i=1;i<=n;i++)
	{
		cin>>can[i].x[0]>>can[i].x[1];
		q.push((node2){can[i].x[0],i,can[i].x[1],1});
		minn=min(can[i].x[0]+can[i].x[1],minn);
	}
	node2 temp;
	long long ll=0,kk=0;
	if(minn%2==1){ll=1;kk=INF-1;}
	q.push((node2){minn/2,ll,kk,2});
	/*
	while(!q.empty())
	{
		node2 temp=q.top();
		if(minn/2==temp.w){cout<<temp.cnt<<"\n";}
		//cout<<temp.opt<<" "<<temp.w<<" "<<temp.w2<<"\n";
		q.pop();
	}
	return 0;
	*/
	while(m>=0)
	{
		temp=q.top();
		if((m-temp.w)>=0)
		{
			if(temp.opt==1)
			{
				m-=temp.w;
				q.pop();
				q.push((node2){temp.w2,temp.cnt,temp.w,1});
				res++;
			}
			if(temp.opt==2)
			{
				if((m<(temp.w*2+temp.cnt)))
				{
					q.pop();
					continue;
				}
				m-=(temp.w*2+temp.cnt);
				res+=2;	
			}
		}else{
			break;
		}
	}
	cout<<res;
	return 0;
} 
