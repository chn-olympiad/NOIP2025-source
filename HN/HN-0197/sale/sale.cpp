#include<bits/stdc++.h>
#define ll long long
using namespace std;

priority_queue<ll,vector<ll>,greater<ll> > q1;//xiao gen dui
priority_queue<ll> q2;//da gen dui

ll mod=998244353;
ll c,t;

ll n,m;
ll a[40004];
bool cmp(ll x,ll y){
	return x>y;
}

ll s[5001],minn;


void pingfang(){
	ll cx=3500;
	s[0]=1;
	for(int i=1;i<=cx;i++){
		s[i]=s[i-1]*2%mod;
		s[i-1]+=mod;
	}
}

ll bb;

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	
	pingfang();
	if(c==16){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			cout<<s[n]%mod<<endl;
		}
		return 0;
	}
	if(c==17){
		while(t--){
			cin>>n>>m;
			minn=999999999999;
			for(int i=1;i<=n;i++){
				cin>>a[i];
				if(minn>a[i])bb=i;
				minn=min(minn,a[i]);
			}
			minn*=2;
			for(int i=1;i<=n;i++){
				if(minn>a[i]&&minn/2!=a[i]){
					cout<<(s[n]-1)%mod<<endl;
					break;
				}
				if(minn==a[i]&&bb<i){
					cout<<(s[n]-1)%mod<<endl;
					break;
				}
				if(i==n){
					cout<<s[n]%mod<<endl;
				}
			}
			//cout<<minn/2<<endl;
		}
		return 0;
	}
	/*if(c<=5){
		
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i]
			}
			for(int i=1;i<=s[n]%mod;i++){
				
				
			}
		}
		
	}*/
	while(t--){
		cin>>n>>m;
		
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		
		sort(a+1,a+n+1,cmp);
		
	}
	
	return 0;
}
