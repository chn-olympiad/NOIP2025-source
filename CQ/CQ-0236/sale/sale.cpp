#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define mod 998244353
#define N 5005
ll CCC,T;
ll n,m;
ll s[N];
int CC[N][N],power[N];
void init(){
	for(ll i=0;i<=5000;i++){
		CC[i][0]=1;
	}
	for(ll i=1;i<=5000;i++){
		for(ll j=1;j<=i;j++){
			CC[i][j]=(CC[i-1][j-1]+CC[i-1][j])%mod;
		}
	}
	power[0]=1;
	for(ll i=1;i<=5000;i++){
		power[i]=power[i-1]*2%mod;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	init();
	cin>>CCC>>T;
	while(T--){
		cin>>n>>m;
		for(ll i=1;i<=n;i++){
			cin>>s[i];
		}
		sort(s+1,s+1+n,greater<ll>());
//		cout<<"\n\n";
//		for(ll i=1;i<=n;i++){
//			cout<<s[i]<<" ";
//		}
//		cout<<"\n\n";
		ll answer=0;
		for(ll b=1;b<=n;b++){
			for(ll a=1;a<=n;a++){
				if(2*s[a]>s[b]&&s[a]<s[b]){
					ll A=0,B=0,C=a-b-1;
					for(ll i=1;i<b;i++){
						if(s[i]>=s[a]*2)A++;
						else B++;
					}
					ll num=0;
					for(ll i=0;i<=A;i++){
						if(m-2-2*i-(A-i)-B<0)break;
						num+=(long long)CC[A][i]*CC[C][m-2-2*i-(A-i)-B];
						num%=mod;
					}
					ll back=1;
					for(ll c=a+1;c<=n;c++){
						if(2*s[c]>s[a+1]&&s[c]+s[a]<s[b]){
							back+=power[n-c];
							back%=mod;
						}
						else break;
					}
//					cout<<b<<"----"<<a<<"----"<<num<<"----"<<back<<endl;
					answer+=num*back;
					answer%=mod;
				}
			}
		}
		ll pos=power[n]-answer;
		pos=(pos%mod+mod)%mod;
		cout<<pos<<endl;
	}
	return 0;
}
