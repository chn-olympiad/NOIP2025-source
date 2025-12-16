#include<bits/stdc++.h>
using namespace std;
long long n,m,r,t,cnt=0;
struct no{
	long long x,y,ii;
	
}c[10006];
//long xian[100006];//xianzai jiage1


bool bmp(no x,no y){
	if(x.x*y.y != y.x *y.y)return x.x*y.y < y.x *y.y;
	if(x.x!=y.x)return x.x<y.x;
	return x.ii>y.ii;
}
bool cmp(no x,no y){
	return x.x*y.y < y.x *y.y;
}
priority_queue<no,vector<no>,function<bool(no,no)> >a(bmp);
priority_queue<no,vector<no>,function<bool(no,no)> >b(cmp);
void dfs(long long i)
{
	//cout<<'a'<<i<<endl;
	if(i==n+1)
	{
		for(long long i=1;i<=n;i++)
		{
			//cout<<c[i].x;
			a.push(c[i]);
			b.push(c[i]);
		}
		//cout<<endl;
		long long cou1=0,cou2=0,coua1=0,coua2=0;

		
		while(!(a.empty()))
		{
			no x=a.top();
			if(coua1+x.y<=m)
			{
				//cout<<x.x<<" "<<x.y;
				cou1+=x.x;
				coua1+=x.y;
			}
			
			a.pop();
					
		}
		//cout<<endl;
		while(!(b.empty()))
		{
		
			no y=b.top();
			if(coua2+y.y<=m)
			{
				//cout<<y.x<<" "<<y.y;
				cou2+=y.x;
				coua2+=y.y;
			}
			b.pop();
		}
		//cout<<endl;
		//cout<<"A"<<cou1<<"B"<<cou2<<endl;
		if(cou1<=cou2)cnt=(cnt+1)%998244353;
		return;
	}
	c[i].y=1;
	dfs(i+1);
	c[i].y=2;
	dfs(i+1);
	return;
}


int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>r>>t;
	while(t--)
	{
		cin>>n>>m;
		for(long long i=1;i<=n;i++){
			cin>>c[i].x;
			c[i].ii=i;
		}
		dfs(1);
		cout<<cnt<<endl;
	}
	return 0;
}


