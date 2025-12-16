#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
typedef long long ll;
ll a[50005],s[50005];
int n,q;
struct node{
	int l,r;
}qx[1035];
namespace Main1{
	bitset<50005>bx;
	vector<int>ps[50005];
	int lg[50005];
	ull ans[1035];
	ll st[50005][18];
	bool ck()
	{
		for(int i=1;i<=q;i++)
			if(qx[i].l!=qx[i].r)
				return 0;
		return 1;
	}
	inline int find(register const int l,register const int r)
	{
		register const int len=lg[r-l+1];
		return max(st[l][len],st[r-(1<<len)+1][len]);
	}
	inline void gt(register const int len)
	{
		for(int i=1;i+len-1<=n;i++)
			st[i][0]=s[i+len-1]-s[i-1];
		for(int i=1;i<=18;i++)
			for(int j=1;j+(1<<(i-1))<=n;j++)
				st[j][i]=max(st[j][i-1],st[j+(1<<(i-1))][i-1]);
		ull s=0;
		for(int i=1;i<=n;i++)
			s^=1ull*i*find((1>i-len+1?1:i-len+1),(n-len+1<i?n-len+1:i));
		for(int id:ps[len])
			ans[id]=s;
	}
	void main()
	{
		for(int i=2;i<=n;i++)
			lg[i]=lg[i>>1]+1; 
		for(int i=1;i<=q;i++)
			ps[qx[i].l].push_back(i);
		for(int i=1;i<=n;i++)
			if(!ps[i].empty())
				gt(i);
		for(int i=1;i<=q;i++)
			cout<<ans[i]<<"\n";
	}
}
namespace Main2{
	bitset<50005>bx;
	vector<int>ps[50005];
	int lg[50005];
	ull ans[1035];
	ll kx[5005][1035],st[50005][18];
	bool ck()
	{
		for(int i=1;i<=q;i++)
			if(qx[i].l!=qx[i].r)
				return 0;
		return 1;
	}
	inline int find(register const int l,register const int r)
	{
		register const int len=lg[r-l+1];
		return max(st[l][len],st[r-(1<<len)+1][len]);
	}
	inline void gt(register const int len)
	{
		for(int i=1;i+len-1<=n;i++)
			st[i][0]=s[i+len-1]-s[i-1];
		for(int i=1;i<=18;i++)
			for(int j=1;j+(1<<(i-1))<=n;j++)
				st[j][i]=max(st[j][i-1],st[j+(1<<(i-1))][i-1]);
//		cout<<len<<" Len\n"; 
		for(int i=1;i<=n;i++)
			for(int id:ps[len])
				kx[i][id]=max(kx[i][id],1ll*find((1>i-len+1?1:i-len+1),(n-len+1<i?n-len+1:i)));
//		for(int id:ps[len])
//			cout<<id<<" "; 
//		cout<<"\n";
	}
	void main()
	{
		for(int i=2;i<=n;i++)
			lg[i]=lg[i>>1]+1; 
		for(int i=1;i<=q;i++)
			for(int j=qx[i].l;j<=qx[i].r;j++)
				ps[j].push_back(i);
		for(int i=1;i<=n;i++)
			for(int j=1;j<=q;j++)
				kx[i][j]=-1e9;
		for(int i=1;i<=n;i++)
			if(!ps[i].empty())
				gt(i);
		for(int i=1;i<=q;i++)
		{
			ull s=0;
//			cout<<i<<"\n";
			for(int j=1;j<=n;j++)
			{
				s^=1ull*j*kx[j][i];
//				cout<<kx[j][i]<<" ";
			}
//			cout<<"\n";
			cout<<s<<"\n";
		}
	}
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++)
		cin>>qx[i].l>>qx[i].r;
	if(Main1::ck())Main1::main();
	else Main2::main();
	return 0;
}
