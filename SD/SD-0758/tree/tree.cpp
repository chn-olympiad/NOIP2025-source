#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm>
#include<string>
#include<cstring>
#include<map>
#include<queue>
#include<deque>
using namespace std;
#define ll long long
const int N=1e5+5;
int n,t,m,a[N],tot[N];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>a[i];
		}
		if(m==2){
			memset(tot,0,sizeof(tot));
			long long ans=0;
			for(int i=2;i<=n;i++){
				if(a[i]!=1){
					tot[a[i]]++;
				}
			}
			for(int i=1;i<=n;i++){
				ans+=tot[i];
				if(tot[i]){
					ans+=2;
				}
			}
			long long q=1,maxx=0;
			for(int i=2;i<=n;i++){
				if(a[i]==1){
					maxx=max(maxx,tot[i]*1LL+1);
					if(!tot[i]){
						q++;
					}
				}
			}
			cout<<ans+q+maxx<<'\n';
		}
		if(m==1){
			cout<<n<<'\n';
		} 
	}
	return 0;
} 
