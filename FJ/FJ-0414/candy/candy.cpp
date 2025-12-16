#include <bits/stdc++.h>
using namespace std;
long long n,m,ans;

struct edge{
	int x;
	int y;
	int sum;
}a[100010],t;

bool cmp1(edge q,edge p){
	if(q.sum==p.sum)
	{
		if(q.x==p.x)
		{
			return q.y<p.y;
		}
		else
		{
			return q.x<p.x;
		}
	}
	else
	{
		return q.sum<p.sum;
	}
}

bool cmp2(edge l,edge r){
	return l.x<r.x;
}


int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	for(int i=0;i<n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].sum=a[i].x+a[i].y;
	}
	sort(a,a+n,cmp1);
	t.x=a[0].x;
	t.y=a[0].y;
	t.sum=a[0].sum;
	/*if(m>=a[0].sum)
	{
		ans+=(m/a[0].sum);
		ans*=2;
		m%=a[0].sum;
	}*/
	sort(a,a+n,cmp2);
	int s=0,z=ceil(t.sum/2);
	for(int i=0;i<n;i++){
		if(m<a[i].x)
			break;
		if(a[i].x>=z){
			s=i;
			break;
	 	}
		else{
			m-=a[i].x;
			ans++;
		}
	}
	if(m>=t.sum)
	{
		ans+=(m/t.sum)*2;
		m%=t.sum;
	}
	for(int i=s;i<n;i++){
		if(m<a[i].x)
			break;
		else
		{
			m-=a[i].x;
			ans++;
		}
	}
	cout<<ans<<endl;
	return 0;
}

