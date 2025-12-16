#include <cstdio>
#include <iostream>
#include <algorithm>
#include <vector>
#include <queue>
using namespace std;

int n,a[50001];
long long sum[50001];

unsigned long long query(int ll,int rr)
{
	//cout<<"########################now ques"<<l<<" "<<r<<endl; 
	unsigned long long ans=0;
	for(int pos=1;pos<=n;pos++)
	{
		long long nowans=-1e9;
		for(int l=pos;l>=1 && (pos-l+1)<=rr;l--)
		{
			for(int r=pos;(r-l+1)<=rr;r++)
			{
				long long val=sum[r]-sum[l-1];
				if(r-l+1>=ll)nowans=max(nowans,val); 
				//cout<<"seg   "<<l<<" "<<r<<" "<<val<<endl;
			}
		}
		ans^=(pos*nowans);
		//cout<<pos<<" "<<nowans<<" "<<ans<<endl;		
	}
	return ans;
}

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
//	cout<<endl;
	int q; 
	cin>>q;
	for(int i=1;i<=q;i++)
	{
		int l,r;
		cin>>l>>r;
		cout<<query(l,r)<<"\n";
	}
	return 0;
} 
