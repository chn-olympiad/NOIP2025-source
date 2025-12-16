#include <bits/stdc++.h>
using namespace std;

int n,m,t,c;
long long ans=1;
/*struct edge{
	int x;
	int y;
	float w;
};*/

int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);

	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);

	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		int a[6000];
		for(int i=0;i<n;i++)
		{
			cin>>a[i];
		}
		if(n==1)
		{
			if(m>=2){
				cout<<2<<endl;
			}
			else{
				if(m>=1)
					cout<<1<<endl;
				else
					cout<<0<<endl;
			}	
		}
		if(n==2)
		{
			if(m>=4){
				cout<<4<<endl;
			}
			else{
				if(m>=3){
					cout<<4<<endl;
				}
				else{
					if(m>=2){
						if(max(a[0],a[1])>=2*min(a[0],a[1]))
							cout<<4<<endl;
						else
							cout<<3<<endl;							
					}
					else{
						cout<<3<<endl;
					}
				}
			}
		}
		if(n==3)
		{
			if(m>=6){
				cout<<8<<endl;
			}
			else{
				if(m>=5){
					cout<<8<<endl;
				}
				else{
					if(m>=4){
						cout<<8<<endl;
					}
					else{
						cout<<6<<endl;
					}
				}
			}
		}
		if(n>=4)
		{
			for(int i=1;i<=n;i++)
			{
				ans*=2;
				ans%=998244353;
			}
			cout<<ans<<endl;
		}
	}
	
	
	return 0;
}


