#include<bits/stdc++.h>
#define int long long

using namespace std;
const int N = 50000;
int n,a[N+100],qa[N+100],T,l,r,tp[N+100];
unsigned long long si,k,ans;

struct node
{
	int s,r;
};

bool operator <(node p1,node p2){
	return p1.s < p2.s;
}

priority_queue<node>q;

signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		qa[i] = qa[i-1] + a[i];
	}
	
	cin>>T;
	while(T--)
	{
		cin>>l>>r;
		ans = 0;
		
		while(!q.empty())
			q.pop();
		
		for(int i=1;i<=n;i++)
			tp[i] = -1e16;
		
		for(int i=1;i<=n;i++)
		{
			int s = 0,mx = -1e16,to = r+i-1;
			
			for(int j=min(r+i-1,n);j>=l+i-1;j--)
			{
				s = qa[j] - qa[i-1];
				
				if(s > mx && s > tp[j])
					q.push({s,j});
					
				mx = max(mx,s);
				tp[j] = max(tp[j],s);
				
				if(j!=to && i > to-j && qa[i-1]-qa[i-(to-j)-1] >= 0)
					break;
			}
			node p;
			while(1)
			{
				p = q.top();
				if( p.r >= i )
					break;
				else
					q.pop();	
			}		
			k = p.s , si = i;
			ans ^= k * si;
		}
		cout<<ans<<"\n";
	}
	
	return 0; 
} 
