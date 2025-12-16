#include<bits/stdc++.h>
using namespace std;

struct no{
	long long x,y,xi;
	
}b[100006];
//long xian[100006];//xianzai jiage1
long long n,m,s1,mi,ii,cnt,cnt1,cou,v;
long long mx=-1;
bool cmp(no x,no y){
	return x.xi>y.xi;
}
priority_queue<no,vector<no>,function<bool(no,no)> >c(cmp);
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n>>m;
	mi=1e9+1;
	for(int i=1;i<=n;i++)
	{
		cin>>b[i].x>>b[i].y;
		b[i].xi=b[i].x;
		v=(b[i].x+b[i].y)/2;
		if(v<mi or (v==mi and b[i].x>mx))
		{
			mi=v;
			mx=b[i].x;
			ii=i;
		}
		c.push(b[i]);
		if(b[i].x!=b[i].y)s1=1;
	}
	v=(b[ii].x+b[ii].y);
	//cout<<v<<endl;
	if(s1==1)
	{
		cou=0,cnt=0;
		for(;true;)
		{
			no a11=c.top();
			c.pop();
			no b11=c.top();
			c.pop();
			//cout<<a11.xi<<" "<<b11.xi<<endl;
			if(cou+a11.xi >m)
			{
				cout<<cnt<<endl;
				return 0;
			}
			else if(cou+a11.xi <= m and (cou+a11.x+a11.y)>m and (cou+a11.xi+b11.xi)>m)
			{
				cnt++;
				cout<<cnt<<endl;
				return 0;
			}
			long long he=a11.xi+b11.xi;
			if(he<=v)
			{
				if(cou+he<=m)
				{
					cou+=he;
					cnt+=2;
					//cout<<"b"<<" "<<cnt<<" "<<a11.xi<< "+"<<b11.xi<<" "<<he <<" "<<cou <<endl;
					if(a11.xi==a11.x)
					{
						a11.xi=a11.y;	
					}
					else{a11.xi=a11.x;}
					if(b11.xi==b11.x)
					{
						b11.xi=b11.y;	
					}
					else{b11.xi=b11.x;}
					//cout<<"b1"<<" "<<cnt<<" "<<a11.xi<< "+"<<b11.xi<<" "<<he <<" "<<cou <<endl;
				}
			}
			else
			{
				if(cou+v<=m)
				{
					cnt1=(m-cou)/v;
					cnt+=cnt1*2;
					cou+=cnt1*v;
					//cout<<"a"<<cou<<" "<<cnt<<" "<<cnt1<<" "<<v<< he<<endl;
				}
			}
			c.push(a11);
			c.push(b11);
		}
	}
	else if(s1==0)
	{
		cout<<m/(v/2)<<endl;;
	}
	return 0;
}


