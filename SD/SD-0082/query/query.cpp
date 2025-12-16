#include<bits/stdc++.h>
using namespace std;
#define int long long
bool startmb;
constexpr int N=5e4+5;
int n,q,a[N],sum[N];
struct Node{int l,r;}b[N];

namespace solve1
{
	bool check(){return n<=3000;}
	vector<vector<vector<signed> > > st;
	int ask(int len,int l,int r){int k=__lg(r-l+1);return max(st[len][k][l],st[len][k][r-(1<<k)+1]);}
	void solve()
	{
		st=vector<vector<vector<signed> > >(n+5,vector<vector<signed> >(15,vector<signed>(n+5,INT_MIN)));
		for(int len=1;len<=n;len++)
		{
			int lim=n-len+1;
			for(int l=1;l<=lim;l++) st[len][0][l]=sum[l+len-1]-sum[l-1];
//			for(int l=lim+1;l<=n;l++) st[len][0][l]=LLONG_MIN;
			for(int i=1;i<=12;i++)
			{
				for(int j=1;j+(1<<(i-1))<=n;j++)
				{
					st[len][i][j]=max(st[len][i-1][j],st[len][i-1][j+(1<<(i-1))]);
				}
			}
		}
//		cout<<ask(1,3,3)<<endl;
		for(int i=1;i<=q;i++)
		{
			unsigned long long ans=0;
			for(int x=1;x<=n;x++)
			{
				int t=LLONG_MIN;
				for(int len=b[i].l;len<=b[i].r;len++)
				{
//					cout<<x<<' '<<len<<' '<<max(1ll,(signed)x-len+1)<<' '<<ask(len,max(1ll,(signed)x-len+1),x)<<endl;
					t=max(t,ask(len,max(1ll,x-len+1),x));
				}
//				cout<<x<<' '<<t<<endl;
				ans^=(unsigned long long)t*x;
			}
			cout<<ans<<'\n';
		}
	}
}
namespace solve2
{
	bool check(){for(int i=1;i<=q;i++) if(b[i].r>32) return 0;return 1;}
	vector<vector<vector<int> > > st;
	int ask(int len,int l,int r){int k=__lg(r-l+1);return max(st[len][k][l],st[len][k][r-(1<<k)+1]);}
	unsigned long long ans[35][35];
	void solve()
	{
		st=vector<vector<vector<int> > >(35,vector<vector<int> >(18,vector<int>(n+5,INT_MIN)));
		for(int len=1;len<=32;len++)
		{
			int lim=n-len+1;
			for(int l=1;l<=lim;l++) st[len][0][l]=sum[l+len-1]-sum[l-1];
//			for(int l=lim+1;l<=n;l++) st[len][0][l]=LLONG_MIN;
			for(int i=1;i<=16;i++)
			{
				for(int j=1;j+(1<<(i-1))<=n;j++)
				{
					st[len][i][j]=max(st[len][i-1][j],st[len][i-1][j+(1<<(i-1))]);
				}
			}
		}
		for(int l=1;l<=32;l++)
		{
			for(int r=l;r<=32;r++)
			{
				for(int x=1;x<=n;x++)
				{
					int t=LLONG_MIN;
					for(int len=l;len<=r;len++)
					{
						t=max(t,ask(len,max(1ll,x-len+1),x));
					}
					ans[l][r]^=(unsigned long long)t*x;
				}
			}
		}
//		cout<<ask(1,3,3)<<endl;
		for(int i=1;i<=q;i++)
		{
			cout<<ans[b[i].l][b[i].r]<<'\n';
		}
	}
}
namespace solve3
{
	bool check(){for(int i=1;i<=q;i++) if(b[i].l!=b[i].r) return 0;return 1;}
	struct Node{int place,val;};
	deque<Node> s;
	void solve()
	{
		for(int i=1;i<=q;i++)
		{
			s.clear();
			unsigned long long ans=0;
			for(int j=1;j<=n;j++)
			{
				while(s.size()&&s.front().place<=j-b[i].l) s.pop_front();
				while(s.size()&&s.back().val<=sum[max(j+b[i].l-1,n)]-sum[j-1]) s.pop_back();
				s.push_back(Node{j,sum[max(j+b[i].l-1,n)]-sum[j-1]});
				ans^=(unsigned long long)s.back().val*j;
			}
			cout<<ans<<'\n';
		}
	}
}

bool endmb;
main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cerr<<((&endmb-&startmb)/1024.0/1024)<<endl;
	cin.tie(0)->sync_with_stdio(false);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
	cin>>q;
	for(int i=1;i<=q;i++) cin>>b[i].l>>b[i].r;
	if(solve1::check()) solve1::solve();
	else if(solve2::check()) solve2::solve();
	else if(solve3::check()) solve3::solve();
	return 0;
 }
/*
注意内存 
取模要取模
多测要清空
多测要换行
最后一场，OI再见 
*/
