#include<bits/stdc++.h>
using namespace std;
long long t;
long long n,m,x,sum=0;
long long a[8001];
vector<long long>number[8001];
struct node{
	int dep;
	int i;
};
node dep[8001];
long long kid[8001];
long long len[8001];
void dfsx(int x)
{
    
	int maxk=0,k=0;
	for(int i=0;i<number[x].size();i++)
	{
		int to=number[x][i];
		dfsx(to);
		if(maxk<kid[to]) {
			k=to;
			maxk=kid[to];
		}
	}
	if(number[x].size()>0) kid[x]+=1+maxk;
	//cout<<kid[x]<<" "<<x<<endl;
	//sum+=kid[x]+1;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout); 
	scanf("%lld",&t);
	while(t--)
	{
		scanf("%lld%lld",&n,&m);
		memset(number,0,sizeof(number));
		memset(len,0,sizeof(len));
		memset(kid,0,sizeof(kid));
		dep[1].dep=0;
		for(int i=1;i<=n;i++) dep[i].i=i;
		for(int i=2;i<=n;i++)
		{
			cin>>x;
			kid[x]++;
			number[x].push_back(i);
		}
		//dfs(1);
		//sort(dep+1,dep+1+n,kp);
		dfsx(1);
		for(int i=1;i<=n;i++) if(kid[i]>0) {
			sum+=kid[i]+1;
			//cout<<kid[i]<<endl;
		}
		cout<<sum+1<<endl;
		sum=0;
		
	}
}
