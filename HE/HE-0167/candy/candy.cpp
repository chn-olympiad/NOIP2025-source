#include<bits/stdc++.h>
using namespace std;
int n,tot,ans;
long long m;
int p_i[100005];
int mix_all=2147483647,mix_i1=2147483647;
int B[100005];
bool a,b;
int solve(int all,int i1)
{
	int i;long long s=0;
	int b; 
	for(i=1;1;i*=2){
		s+=all*i,b=i;
		if(s>=m) break;	
	}
	s-=all*(i-b);
	while(b<i)
	{
		if(b+1==i){ b=i;break;}
		int mid=(i+b)/2;
		if(s+mid*all>m) i=mid;
		else if(s+mid*all<=m) b=mid+1;
		cout<<b<<' '<<i<<endl;
	}
	//cout<<b*2<<'\n';
	return b*2;
}
int change(int res,int pay,int yu)
{
	int temp=0,update=0;int i=1;
	while(B[i]<=mix_all)
	{
		if(B[i]==0) break;
		i+=2,update+=B[i];
	}
	while(p_i[i]+p_i[i+1]<=mix_all)
	{
		++i,update+=p_i[i]; 
	}
	if(update<yu)
	{
		res=res+i;
	}else
	{
		res=max(res,res-(update-yu)/mix_all+i);
	}
	return res;					
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		int tmp1,tmp2;
		scanf("%d %d",&tmp1,&tmp2);
		p_i[i]=tmp1;
		if(tmp1!=tmp2) a=1;
		if(tmp1<tmp2) b=1;
		if(tmp1>tmp2) B[i]=tmp1+tmp2;
		if(mix_all>=tmp1+tmp2)
		{
			mix_all=tmp1+tmp2,mix_i1=tmp1;
			continue;
		}
	
	}
	if(!a)
	{
		cout<<m/p_i[1];
		return 0;
	}
	ans=0;int z=0;
	sort(B+1,B+n+1);
	sort(p_i+1,p_i+n+1);
	ans+=solve(mix_all,mix_i1);
	ans=change(ans,ans*mix_all,m-ans*mix_all);
	cout<<ans;
	return 0;
}
