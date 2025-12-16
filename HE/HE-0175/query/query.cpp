#include<bits/stdc++.h>
using namespace std;

const int MAXN=50005;
const long long mod=pow(2,64);
int n;
long long ans;
int a[MAXN];
int L,R;
bool flag; //设区间内不含i 
long long w[MAXN];

bool cmp(int x,int y){
	return x>y;
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)	cin>>a[i];
	int q;
	cin>>q;
	while(q--){
		cin>>L>>R;
		if(L==R){
			for(int l=1;l<=n;l++){ 
				int r=R+l-1,ii=0;
				for(int i=1;i<=n;i++){
					for(int j=l;j<=r;j++){
						if(a[j]==i){
							flag=true;
							ii=1;
						}
					} 
				}
				if(flag){
					int wi=0;
					for(int j=l;j<=r;j++){
						wi+=a[j];
					} 
					w[ii]=wi;
				}
			}
			for(int i=1;i<=n;i++){
				long long a=a^((i*w[i])%mod);
				ans=a%mod;
			}
		}
		cout<<ans<<endl;
	}
	
	return 0;
}
