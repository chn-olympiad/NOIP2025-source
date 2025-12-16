#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pii pair<ll,int>
const int N=5005;
const ll mod=998244353;
int n,m;
ll a[N],ans;
pii b[N];
void solve(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]),a[i]*=2;
	sort(a+1,a+n+1,[](int x,int y){return x>y;});ans=0;
	for(int s=0;s<(1<<n);s++){
		for(int i=1;i<=n;i++){
			if(s>>i-1&1)b[i].first=a[i]/2;
			else b[i].first=a[i];
			b[i].second=(s>>(i-1)&1)+1;
		}sort(b+1,b+n+1,[](pii x,pii y){return x>y;});
		int w=m;
		// for(int i=1;i<=n;i++)cout<<b[i].second<<' ';cout<<"\n";
		for(int i=1;i<=n;i++)
			if(w==1&&b[i].second==2){
				// cout<<"NIhao\n";
				for(int j=i-1;j>=1;j--)if(b[j].second==1){
					bool flg=0;
					for(int k=i+1;k<=n;k++)if(b[k].second==1){
						flg=1;
						if(b[k].first+b[j].first<b[i].first*2)ans++;//,cout<<b[i].first*2<<"\n";
						break;
					}
					if(!flg)if(b[j].first<b[i].first*2)ans++;//,cout<<b[i].first*2<<"\n";
					break;
				}
				break;
			}else if(w>=b[i].second)w-=b[i].second;
		

	}int sum=1;
	for(int i=1;i<=n;i++)sum=sum*2%mod;
	printf("%lld\n",(sum-ans+mod)%mod);
}
int main(){
	int T;scanf("%*d%d",&T);
	while(T--)solve();
}