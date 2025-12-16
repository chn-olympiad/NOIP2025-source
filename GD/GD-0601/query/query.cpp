#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e4+5;
int n,a[N],pr[N];
/*class ST{
	private:
		int st[N][18];
	public:
		inline void build();
		inline int query(int x,int y);
};
inline void ST::build(){
	for(int i=1;i<=n;i++){
		st[i][0]=a[i];
	}
	for(int j=1;j<18;j++){
		for(int i=1;i+(1ll<<j)-1<=n;i++){
			st[i][j]=st[i][j-1]+st[i+(1ll<<(j-1))][j-1];
		}
	}
}
inline int ST::query(int x,int y){
	int len=x-y+1;
	int l=__lg(len);
	return 0;
}*/

namespace PlanBF{
	unsigned long long ans[N];
	int c[N];
	void main(){
		for(int i=1;i<=n;i++){
			ans[i]=0;
		}
		for(int i=1;i<=n;i++){
			for(int j=i;j<=n;j++){
				if(l<=j-i+1&&j-i+1<=r){
					c[i]++;
					c[j+1]--;
				}
			}
		}
	}
}
void Dream_Flynn(){
	int l,r;
	cin>>l>>r;
	
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pr[i]=pr[i-1]+a[i];
	}
	int T;
	cin>>T;
	while(T--){
		Dream_Flynn();
	}
	return 0;
} 
