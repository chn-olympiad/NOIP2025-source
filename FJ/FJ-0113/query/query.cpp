#include<iostream>
#include<algorithm>
#include<unordered_map>
using namespace std;
const int N=50010;
int n,q,a[N],sum[N],l,r,ans[N];
int st[N][25],LOG[N];
inline int read()
{
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9'){x=(x<<1)+(x<<3)+(c^48);c=getchar();}
	return x*f;
}
void build_st()
{
	for(int i=1;i<=n;i++)st[i][0]=sum[i];
	for(int j=1;j<=LOG[n]+1;j++)
	{
		for(int i=1;i+(1<<j)-1<=n;i++)
		{
			st[i][j]=min(st[i][j-1],st[i+(1<<(j-1))][j-1]);
		}
	}
}
inline int query(int l,int r)
{
	int k=LOG[r-l+1];
	return max(st[l][k],st[r-(1<<k)+1][k]);
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
	for(int i=2;i<=n;i++)LOG[i]=LOG[i/2]+1;
	build_st();
	cin>>q;
	while(q--)
	{
		cin>>l>>r;
		unsigned long long last_ans=0;
		for(int i=1;i<=n;i++)
		{
			int res=-1e9,ans=-1e9;
	//		cout<<"now calculate:"<<i<<endl;
			for(int j=1;j<=r&&i+j-1<=n;j++)
			{
				int k=i+j-1;
				res=sum[k]-query(k-r,min(k-l,i-1));
	//			cout<<"("<<max(k-r+1,0)<<","<<min(k-l+1,i)<<")"<<"<->"<<k<<"="<<res<<endl;
				ans=max(ans,res);
			}
//			cout<<"k"<<i<<":"<<ans<<endl;
			unsigned long long ans1=ans;
			last_ans^=(ans1*i);
		}
		cout<<last_ans<<"\n";
	}
	return 0;
}
//AFO
//May all the beauty be blessed.
