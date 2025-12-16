#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e4+10;
ll n,q,L,R;
ll a[N],sum[N];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(ll i=1;i<=n;i++)
	{
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
//	for(int i=1;i<=n;i++)
//	{
//		cout<<"??"<<sum[i]<<" ";
//	}
//	cout<<endl;
	cin>>q;
	while(q--)
	{
		cin>>L>>R;
		ll tmp=0;
		for(ll i=1;i<=n;i++)
		{
			ll ki=-10000000000;
			for(ll leng=L;leng<=R;leng++)//length
			{
				for(ll p=max(1ll,i-leng+1);p<=i&&p+leng-1<=n;p++)
				{
					ll q=p+leng-1;
					ki=max(ki,sum[q]-sum[p-1]);
//					cout<<"@@"<<i<<" "<<leng<<" "<<p<<" "<<q<<" "<<sum[q]-sum[p-1]<<endl;
				}
			}
//			cout<<"!!"<<ki<<endl;
			if(i==1) tmp=ki*i;
			else tmp=tmp xor (ki*i);
		}
//		cout<<endl;
		if(tmp>=0) cout<<tmp<<endl;
		else
		{
			tmp=abs(tmp);
//			cout<<tmp<<endl;
			string stmp="",sans="61615590737044764481";
			int cnttmp=0,cntans=20;
			while(tmp>0)
			{
				char c=tmp%10+'0';
				tmp/=10;
				stmp=stmp+c;
				cnttmp++;
			}
//			cout<<stmp<<" "<<cnttmp<<endl;
			for(int i=0;i<cnttmp;i++)
			{
				if(sans[i]<stmp[i])
				{
					int j;
					for(j=i+1;j<cntans;j++)
					{
						if(sans[j]>'0') break;
					}
					sans[j]--;
					for(int k=i+1;k<j;k++)
					{
						sans[k]='9';
					}
					sans[i]=sans[i]+10-stmp[i]+'0';
				}
				else sans[i]=sans[i]-stmp[i]+'0';
			}
			while(sans[cntans-1]=='0') cntans--;
			for(int i=cntans-1;i>=0;i--)
			{
				cout<<sans[i];
			}
			cout<<endl;
		}
	}
	return 0;
}

