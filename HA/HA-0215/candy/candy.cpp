#include<bits/stdc++.h>
using namespace std;
const int qwe=1e5+5;
long long n,m;
long long ans,anss;
struct aaa{
	int ji,ou,he;
	bool f;
}t[qwe];
bool cmp(aaa a,aaa b)
{
	if(a.ji==b.ji)return a.he<b.he;
	return a.ji<b.ji;
}
bool cmmp(aaa a,aaa b)
{
	if(a.he==b.he)return a.ji<b.ji;
	return a.he<b.he; 
}
void fen(int po,bool f)
{
	int ouu,jii,nx,nf;
	if(po<n)ouu=t[po+1].ou,jii=t[po+1].ji,nx=po+1,nf=t[po+1].f;
	else ouu=t[1].ou,jii=t[1].ji,nx=1,nf=t[1].f;
	t[po].f=f^1;
	if(f==0&&nf==0){
		if(t[po].ou<=jii)
		{
			f=1;
			m=m-t[po].ou;
			if(m<0)return;
			ans++;
			fen(po,f);
			
		}
		else{
			m-=jii;
			if(m<0)return;
			ans++;
			fen(nx,nf);
			
		}
	}
	if(f==1&&nf==0){
		if(t[po].ji<=jii){
			f=0;
			m=m-t[po].ji;
			if(m<0)return;
			ans++;
			fen(po,f);
			
		}
		else{
			m-=jii;
			if(m<0)return;
			ans++;
			fen(nx,nf);
		}
	}
	if(f==0&&nf==1){
		if(t[po].ou<=ouu)
		{
			f=1;
			m=m-t[po].ou;
			if(m<0)return;
			ans++;
			fen(po,f);
			
		}
		else
		{
			m-=ouu;
			if(m<0)return;
			ans++;
			fen(nx,nf);
		}
	}
	if(f==1&&nf==1){
		if(t[po].ji<=ouu)
		{
			f=0;
			m=m-t[po].ji;
			if(m<0)return;
			ans++;
			fen(po,f);
			
		}
		else{
			m-=ouu;
			if(m<0)return;
			ans++;
			fen(nx,nf);
			
		}
	}	
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int m1=m;
	for(int i=1;i<=n;i++)
	{
		cin>>t[i].ji>>t[i].ou;
		t[i].he=t[i].ji+t[i].ou;
	}
	sort(t+1,t+n+1,cmmp);
	fen(1,0);
	while(m1>0){
		if(!t[1].f)
		{
			m1-=t[1].ji;
			t[1].f=1;
		}
		else{
			m1-=t[1].ou;
			t[1].f=0;
		}
		anss++;
	}
	cout<<max(ans,anss-1);
	return 0;
}
