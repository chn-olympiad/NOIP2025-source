#include<bits/stdc++.h>
using namespace std;
const int N=110100;
struct node{
	long long num,num_ou;
	int bh;
	bool operator < (const node &c) const
	 {
	 	return num<c.num||(num==c.num&&num_ou<c.num_ou);
	 }
}b[N];
int n,x,j;
long long a[N][3],m,w,ans,imin=LLONG_MAX,sum,bns,v,cns;
bool p=0;

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n>>m; w=v=m;
	for(int i=1;i<=n;i++)
	 {
	 	cin>>a[i][1]>>a[i][0];
	 	b[i].num=a[i][1];
	 	b[i].num_ou=a[i][0];
	 	b[i].bh=i;
	 	
	 	a[i][2]=a[i][1]+a[i][0];
	 	if(imin>a[i][2])
	 	 {
	 	 	imin=a[i][2];
	 	 	x=i;
		  }
	 }
	sort(b+1,b+n+1);
	
	bns=w/imin*2;
	w-=bns/2*imin;
	sum=0;
	for(int i=1;i<=n;i++)
	 {
	 	sum+=b[i].num;
		bns++;
	 	if(sum>w)
	 	 {
	 	 	sum-=b[i].num;
	 	 	w-=sum;
	 	 	bns--;
	 	 	break;
		  }
	 }
	
	sum=0;
	for(int i=1;i<=n;i++)
	 {
	 	
	 	m-=b[i].num;
		ans=i;
		if(m<0) break;
	 	
		ans=ans+m/imin*2;
		v=m-m/imin*imin;
		for(j=i+1;j<=n;j++)
		 {
		 	v-=b[j].num;
		 	ans++;
		 	if(v<0)
		 	 {
		 	 	ans--;
		 	 	v+=b[j].num;
		 	 	break;
			  }
		 }
		cns=max(ans,cns);
	 }
	
	cout<<max(cns,bns);
	return 0;
}
