#include<bits/stdc++.h>
using namespace std;
//±ðÍü¼Ç¿ªlong long

int t,n,m,p;
vector<int> Map[8005];
bool check[8005][4005];
int mx[8005];

int dfs(int pos)
{
	for(int i=0;i<Map[pos].size();i++)
	{
		for(int c=0;c<n;c++)
		{
			
		}
	}
	return 0;
}



int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			cin>>p;
			Map[p].push_back(i);
		}
		
		cout<<n * 2<<endl;
	}


    return 0;
}

