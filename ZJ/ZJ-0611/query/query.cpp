#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e4+10;
ll n[N];
ll q[N];
ll k[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int a;
	cin>>a;
	for(int i=1;i<=a;i++){
		cin>>n[i];
		q[i]=q[i-1]+n[i];
	}
	int T;
	cin>>T;
	while(T--){
		int l,r;
		cin>>l>>r;
		for(int i=1;i<=a;i++)k[i]=-0x3f3f3f3f3f3f3f3f;
		for(int len=l;len<=r;len++){
			for(int i=1;i<=a;i++){
				for(int z=max(1,i-len+1);z<=i;z++){
					if(z+len-1>a)break;
					k[i]=max(k[i],q[z+len-1]-q[z-1]);
				}
			}
		}
		unsigned long long ans=0,t=0;
		for(int i=1;i<=a;i++){
			t=i;
			t*=k[i];
			ans^=t;
		}
		cout<<ans<<"\n";
	}
	
	
	return 0;
}