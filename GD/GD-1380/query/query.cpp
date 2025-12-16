#include<bits/stdc++.h>
#define int long long
using namespace std;

int n,m;
struct node{
	int cst,idx,fa,la,sct;
}a[8010];
int s[8010][8010],cnt[8010];

bool cmp(node n1,node n2)
{
	return n1.la>n2.la;
}

signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	int T;
	cin>>T;
	while(T--)
	{
		cin>>n>>m;
		memset(a,0,sizeof a);
		memset(s,0,sizeof s);
		memset(cnt,0,sizeof cnt);
		a[1].la=1;
		a[1].idx=1;
		m=0;
		for(int i=2;i<=n;i++)
		{
			int x;
			cin>>x;
			a[i].fa=x;
			a[x].sct++;
			a[i].idx=i;
		}
		
		for(int i=2;i<=n;i++)
		{
			s[a[i].fa][++cnt[a[i].fa]]=i;
//			cout<<a[i].fa<<" "<<cnt[a[i].fa]<<" "<<s[a[i].fa][cnt[a[i].fa]]<<endl;
			
			a[i].la=a[a[i].fa].la+1;
			m=max(a[i].la,m);
		}
		
		int nfa;
		for(int i=1;i<=n;i++)
		{
			if(a[i].la==m) continue;
			if(a[i].la==m-1)
			{
				a[i].cst=a[i].sct+1;
				continue;
			}
		}
		
		for(int III=1;III<=m;III++)
		{
			for(int i=1;i<=n;i++)
			{
				for(int j=1;j<=a[i].sct;j++)
				{
					a[i].cst=max(a[i].cst,a[s[i][j]].cst+1);
//					cout<<i<<" "<<j<<" "<<a[s[i][j]].cst<<endl;
				}
			}
		}
		
		
	}
}
