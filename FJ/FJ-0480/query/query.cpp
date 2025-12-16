#include<bits/stdc++.h>
#define int long long
using namespace std;
int n;
int q;
int a[50010];
int pre[50010];
int maxx[50010];
main()
{
	ifstream cin("query.in",ios::in);
	ofstream cout("query.out",ios::out);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],pre[i]=pre[i-1]+a[i];
	cin>>q;
	for(int i=1;i<=q;i++)
	{
		int l,r;
		cin>>l>>r;
		for(int i=1;i<=n;i++) maxx[i]=-1000000000000000000;
		unsigned int ans=0;
		for(int len=l;len<=r;len++)
			for(int lx=1;lx<=n-len+1;lx++)
			{
				int rx=lx+len-1;
//				cout<<lx<<" "<<rx<<" "<<(pre[rx]-pre[lx-1])<<endl;
				for(int j=lx;j<=rx;j++)
					maxx[j]=max(maxx[j],(pre[rx]-pre[lx-1])*j);
			}
		for(int i=1;i<=n;i++) ans^=maxx[i];
		cout<<ans<<endl;
	}
}

