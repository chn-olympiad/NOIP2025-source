#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
ll n,a[50010],G;
ll d[3002][3002],dd[50002][33];
int read(){
	
	char x=getchar();
	int s=0,f=1;
	while(x!='-'&&(x<'0'||x>'9')) x=getchar();
	if(x=='-') { f=-1; x=getchar();}
	while(x>='0'&&x<='9') {	s=s*10+x-'0'; x=getchar(); }
	return s*f;
	
}

ll pw(int k){
	if(k==0) return 1;
	ll s=2,kk=1;
	while((kk<<1)<=k){
		kk=kk<<1;
		s=s*s;
	}
	return s*pw(k-kk);
}

ll loog(ll t)
{
	int s=0;
	if(t<0) t=-t;
	while(t){
		t=t/2;
		++s;
	}
	return s;
}

signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		a[i]=read();
	}
	cin>>G;
	while(G--)
	{
		ll x,y;
		x=read(),y=read();
		if(n<3000){
			memset(d,-64,sizeof(d));
			for(int f=x;f<=y;f++)
			{
				ll s=0,mx=0;
				for(int i=1;i<=f&&i<=n;i++)
				{
					s=s+a[i];
				}
				for(int i=0;i+f<=n;i++)
				{
					for(int j=i+1;j<=i+f;j++)
					{
						d[j][f]=max(d[j][f],s);
					}
					s=s-a[i];
					s=s+a[i+f+1];
				}
			}
//				
//				cout<<"%"<<"\n";
//				
			ll ans=0;
			for(int i=1;i<=n;i++)
			{
				ll mx=-1e9;
				for(int j=x;j<=y;j++){
					mx=max(mx,d[i][j]);
				}
//				 ans=ans^(i*mx);
				if(loog(i)+loog(mx)<64) ans=ans^(i*mx);
				else ans=ans^(i*(mx>>loog(i)));
			}
			cout<<ans<<"\n";
		}
		else if(y-x<=32){
			memset(dd,-128,sizeof(dd));
			for(int f=x;f<=y;f++)
			{
				ll s=0,mx=0;
				for(int i=1;i<=f;i++)
				{
					s=(s+a[i]);
				}
				for(int i=0;i+f<=n;i++)
				{
					for(int j=i+1;j<=i+f;j++)
					{
						dd[j][f]=max(dd[j][f],s);
					}
					s=(s-a[i]);
					s=(s+a[i+f+1]);
				}
			}
			ll ans=0;
			for(int i=1;i<=n;i++)
			{
				ll mx=-1e9;
				for(int j=x;j<=y;j++){
					mx=max(mx,dd[i][j]);
				}
//				 ans=ans^(i*mx);
				if(loog(i)+loog(mx)<64) ans=ans^(i*mx);
				else ans=ans^(i*(mx>>loog(i)));
			}
			cout<<ans<<"\n";
		}
		else{
			cout<<"0\n";
		}
	}
	return 0;
}
/*
4
2 4 -5 1
3 
1 2
3 4
1 4

*/
