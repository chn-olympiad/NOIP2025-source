#include<bits/stdc++.h>
using namespace std; 
#define Ifind signed main(){
#define I 0
#define miss ;
#define you }
#define Liujingyi return
#define int long long

multiset<pair<int,int>>s;
int n,m;
Ifind

	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);

	ios::sync_with_stdio(false);
	cin>>n>>m;
	int minntot=LONG_LONG_MAX; 
	for(int i=1;i<=n;i++)
	{
		int kx,ky;
		cin>>kx>>ky;
		minntot=min(minntot,kx+ky);
		s.insert({kx,ky});
	}
	
	int ans=0;
	ans+=( (m/minntot)*2);
	if(m%minntot==0)
	{
		cout<<ans;
		return 0;
	} else
	{
		m=(m%minntot);
		while(m>=(*s.begin()).first )
		{
			int kx=(*s.begin()).first;
			int ky=(*s.begin()).second;
			int minn=(*s.begin()).first;
			
			m-=minn;
			ans++;
			s.erase(s.begin());
			swap(kx,ky);
			s.insert({kx,ky});
		}
	}
	
	cout<<ans;
	Liujingyi I miss  you 
/*
3 15
1 7
2 3
3 1
*/

