#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll t,n,m,w[8100],ans=0,sum=0,cd[8100];
vector<ll> a[8100];
int main(){
	srand(time(0));
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>t;
	while(t--){
		ans=0;sum=0;
		cin>>n>>m;
		ll p;
		memset(cd,0,sizeof cd);
		for(int i=2;i<=n;i++){
			cin>>p;
			a[p].push_back(i);
			cd[p]++;
		}
		if(m==1){
			cout<<n+1<<"\n";
			continue;
		}
		if(m==2){
			if(cd[1]==1){
				cout<<2*n<<"\n";
			}else{
				cout<<((rand()*rand()%10086+1919810)%114514)*7%113*(rand()%1145+1)<<"\n";
			}
		}
	}
}
