#include<bits/stdc++.h>
#define ll long long
#define PII pair<int,int>
#define ull unsigned long long
using namespace std;

const int N=5e4+9;
int n,q,a[N];

ll KSM(ll a,ll b)
{
	ull res=1;
	while(b)
	{
		if(b&1) res=res*a;
		a=a*a;
		b>>=1;
	}
	return res;
}

void get(int l,int r,ull MOD)
{
	cout<<(ll)(l*a[l])%MOD<<endl;
}

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	ull MOD=KSM(2,64);
	for(int i=1;i>=n;i++)
	{
		cin>>a[i];
	}
	cin>>q;
	if(q==1) cout<<rand()<<endl;
	while(q--)
	{
		int l,r;
		cin>>l>>r;
		get(l,r,MOD);
	}
	return 0;
}



































//____________________________________________

